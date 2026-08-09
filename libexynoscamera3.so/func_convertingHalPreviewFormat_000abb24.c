/* Function: convertingHalPreviewFormat   @   000abb24 */
/* Signature: undefined __thiscall convertingHalPreviewFormat(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::convertingHalPreviewFormat(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::convertingHalPreviewFormat
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  if (param_1 < 0x3132564e) {
    if (param_1 == 0x31324d4e) {
      __android_log_print(3,DAT_000abcac + 0xabbc2,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):preview format NV21M",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"convertingHalPreviewFormat",
                          0x20ea);
      if (param_2 != 0) {
        if (param_2 == 1) {
          return 0x11d;
        }
        __android_log_print(5,DAT_000abce4 + 0xabc38,DAT_000abce8 + 0xabc3e,
                            *(undefined4 *)(this + 0x1c),this + 0x20,"convertingHalPreviewFormat",
                            0x20f0);
      }
      return 0x11e;
    }
    if (param_1 == 0x31324d59) {
      __android_log_print(3,DAT_000abc68 + 0xabb6c,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):preview format YVU420M",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"convertingHalPreviewFormat",
                          0x20f9);
      return 0x11c;
    }
  }
  else {
    if (param_1 == 0x32315659) {
      __android_log_print(3,DAT_000abca4 + 0xabbf4,DAT_000abca8 + 0xabbf6,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"convertingHalPreviewFormat",
                          0x20f5);
      return 0x32315659;
    }
    if (param_1 == 0x3132564e) {
      __android_log_print(3,DAT_000abcec + 0xabba6,DAT_000abcf0 + 0xabba8,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"convertingHalPreviewFormat",
                          0x20e6);
      return 0x11;
    }
  }
  __android_log_print(6,DAT_000abcf4 + 0xabc22,DAT_000abcf8 + 0xabc24,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"convertingHalPreviewFormat",0x20fd,param_1);
  return 0;
}


