/*
 * BootShim for Xiaomi 14 (houji), LanaiPkg build.
 *
 * Minimal stages (diagnostic painting removed per user request):
 *   - copies UEFI_SIZE bytes of the FD from fd_data to UEFI_BASE
 *   - branches into the FD entry (offset 0)
 *
 * The stock header layout is preserved (base@0x08, size@0x10, 'ARMd'@0x38)
 * so existing tooling keeps working. Position-independent; x0 (ABL FDT
 * handoff pointer) is preserved; this shim never returns.
 *
 * UEFI_BASE / UEFI_SIZE come from the device json via -D flags
 * (build_device.sh custom_asm branch).
 */

#ifndef UEFI_BASE
#error "UEFI_BASE must be defined via -DUEFI_BASE (from device json bootshim.uefi_base)"
#endif
#ifndef UEFI_SIZE
#error "UEFI_SIZE must be defined via -DUEFI_SIZE (from device json bootshim.uefi_size)"
#endif

.section .text
.global _start

_start:
    adr     x1, fd_data
    b       stage1

.org 0x08
    .word UEFI_BASE           /* UEFI_BASE (stock header layout, json-driven) */
.org 0x10
    .word UEFI_SIZE           /* UEFI_SIZE (stock header layout, json-driven) */
.org 0x38
    .ascii "ARMd"             /* stock magic */

.org 0x40
stage1:
    /* copy UEFI_SIZE bytes: [fd_data] -> UEFI_BASE */
    ldr     x5, =UEFI_BASE
    ldr     x6, =UEFI_SIZE
    mov     x4, x1
copy_loop:
    ldp     x2, x3, [x4], #16
    stp     x2, x3, [x5], #16
    subs    x6, x6, #16
    b.ne    copy_loop

    ldr     x5, =UEFI_BASE
    br      x5

.balign 16
fd_data:
