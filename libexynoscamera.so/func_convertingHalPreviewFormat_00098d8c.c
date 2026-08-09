/* Function: convertingHalPreviewFormat   @   00098d8c */
/* Signature: undefined __thiscall convertingHalPreviewFormat(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::convertingHalPreviewFormat(int, int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::convertingHalPreviewFormat
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  if (param_1 < 0x3132564e) {
    if (param_1 == 0x31324d4e) {
      __android_log_print(3,DAT_00098f20 + 0x98e34,DAT_00098f24 + 0x98e36,
                          *(undefined4 *)(this + 0x88),this + 0x90,"convertingHalPreviewFormat",
                          0x1704);
      if (param_2 != 0) {
        if (param_2 == 1) {
          return 0x11d;
        }
        __android_log_print(5,DAT_00098f28 + 0x98eac,DAT_00098f2c + 0x98eb2,
                            *(undefined4 *)(this + 0x88),this + 0x90,"convertingHalPreviewFormat",
                            0x170a);
      }
      return 0x11e;
    }
    if (param_1 == 0x31324d59) {
      __android_log_print(3,DAT_00098edc + 0x98dd6,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): preview format YVU420M",
                          *(undefined4 *)(this + 0x88),this + 0x90,"convertingHalPreviewFormat",
                          0x1713);
      return 0x11c;
    }
  }
  else {
    if (param_1 == 0x32315659) {
      __android_log_print(3,DAT_00098f18 + 0x98e64,DAT_00098f1c + 0x98e66,
                          *(undefined4 *)(this + 0x88),this + 0x90,"convertingHalPreviewFormat",
                          0x170f);
      return 0x32315659;
    }
    if (param_1 == 0x3132564e) {
      __android_log_print(3,DAT_00098f30 + 0x98e14,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): preview format NV21",
                          *(undefined4 *)(this + 0x88),this + 0x90,"convertingHalPreviewFormat",
                          0x1700);
      return 0x11;
    }
  }
  __android_log_print(6,DAT_00098f68 + 0x98e94,DAT_00098f6c + 0x98e96,*(undefined4 *)(this + 0x88),
                      this + 0x90,"convertingHalPreviewFormat",0x1717,param_1);
  return 0;
}


