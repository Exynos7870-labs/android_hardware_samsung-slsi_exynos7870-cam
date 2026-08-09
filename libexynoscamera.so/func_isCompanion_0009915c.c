/* Function: isCompanion   @   0009915c */
/* Signature: undefined __thiscall isCompanion(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::isCompanion(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::isCompanion(ExynosCamera1Parameters *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x191c;
    iVar1 = DAT_000991dc + 0x9917e;
    pcVar2 = (char *)(DAT_000991e0 + 0x99180);
  }
  else {
    pcVar2 = "INFO(%s[%d]): FRONT_CAMERA_USE_SAMSUNG_COMPANION is not defined";
    uVar3 = 0x1928;
    iVar1 = DAT_0009918c + 0x99170;
  }
  __android_log_print(4,iVar1,pcVar2,"isCompanion",uVar3);
  return 0;
}


