[PcdsFixedAtBuild.common]
  gArmTokenSpaceGuid.PcdSystemMemorySize|0x300000000        # 12GB baseline (RamPartitionDxe probes full RAM)

  # Xiaomi 14 (houji) 1200x2670 LTPO CMD-Mode OLED
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferWidth|1200
  gAndromedaPkgTokenSpaceGuid.PcdMipiFrameBufferHeight|2670

  # SMBIOS Info (Xiaomi 14 / houji)
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemBrand|"Xiaomi"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailSku|"23127PN0CC"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemRetailModel|"Xiaomi 14"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosSystemModel|"Xiaomi 14"
  gAndromedaPkgTokenSpaceGuid.PcdSmbiosBoardModel|"houji"

  gAndromedaPkgTokenSpaceGuid.PcdABLProduct|"houji"
  gAndromedaPkgTokenSpaceGuid.PcdBootHwWdogGuard|TRUE

  # houji daily-driver: force NO_AVB verified-boot mode (vbmeta_a GPT entry is
  # ignored) so the trailing kernel boots with a GREEN KeyMint credential and
  # Unlocked=0 (locked-state spoof). Requires data wipe when first switching
  # from an ORANGE/AVB2 credential to GREEN.
  gQcomTokenSpaceGuid.PcdPablForceNoAvbMode|TRUE

  # houji daily-driver: clean boot — no early color bar, no on-screen debug
  # logs (MU_RING_LOG/logfs archives keep working; critical errors still paint)
  gAndromedaPkgTokenSpaceGuid.PcdPablEarlyVerboseScreenLog|FALSE
  gQcomTokenSpaceGuid.PcdPablScreenLogForceOff|TRUE

  # Pure system boot: no hotkey / one-shot / reset-reason entry into the
  # Fastboot UI at all; the UI survives only as the trailing-boot failure
  # error screen.
  gQcomTokenSpaceGuid.PcdPablDirectBootOnly|TRUE

[PcdsDynamicDefault.common]
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoHorizontalResolution|1200
  gEfiMdeModulePkgTokenSpaceGuid.PcdVideoVerticalResolution|2670
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoHorizontalResolution|1200
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupVideoVerticalResolution|2670
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutColumn|150  # 1200 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdSetupConOutRow|140     # 2670 / 19
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutColumn|150       # 1200 / 8
  gEfiMdeModulePkgTokenSpaceGuid.PcdConOutRow|140          # 2670 / 19
