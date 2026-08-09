/* Function: isCompanion   @   0008de14 */
/* Signature: undefined __stdcall isCompanion(int param_1) */

/* android::isCompanion(int) */

undefined4 android::isCompanion(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 != 4) {
    if (param_1 == 0) {
      uVar3 = 0x94;
      pcVar2 = "INFO(%s[%d]): MAIN_CAMERA_USE_SAMSUNG_COMPANION is not defined";
      iVar1 = DAT_0008de44 + 0x8de2a;
    }
    else {
      iVar1 = DAT_0008de94 + 0x8de34;
      uVar3 = 0xa6;
      pcVar2 = (char *)(DAT_0008de98 + 0x8de38);
    }
    __android_log_print(4,iVar1,pcVar2,"isCompanion",uVar3);
  }
  return 0;
}


