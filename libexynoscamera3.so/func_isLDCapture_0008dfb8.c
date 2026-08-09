/* Function: isLDCapture   @   0008dfb8 */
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
    iVar1 = DAT_0008e02c + 0x8dfd6;
  }
  else {
    pcVar2 = "INFO(%s[%d]): SAMSUNG_LDCAPTURE_FRONT is not defined";
    uVar3 = 0xf6;
    iVar1 = DAT_0008dfe4 + 0x8dfca;
  }
  __android_log_print(4,iVar1,pcVar2,"isLDCapture",uVar3);
  return 0;
}


