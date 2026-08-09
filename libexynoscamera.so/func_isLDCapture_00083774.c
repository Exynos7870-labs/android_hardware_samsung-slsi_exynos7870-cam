/* Function: isLDCapture   @   00083774 */
/* Signature: undefined __stdcall isLDCapture(int param_1) */

/* android::isLDCapture(int) */

undefined4 android::isLDCapture(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0xf0;
    pcVar2 = "INFO(%s[%d]): SAMSUNG_LDCAPTURE_REAR is not defined";
    iVar1 = DAT_000837e8 + 0x83792;
  }
  else {
    pcVar2 = "INFO(%s[%d]): SAMSUNG_LDCAPTURE_FRONT is not defined";
    uVar3 = 0xf6;
    iVar1 = DAT_000837a0 + 0x83786;
  }
  __android_log_print(4,iVar1,pcVar2,"isLDCapture",uVar3);
  return 0;
}


