/* Function: isReprocessingIspMcscOTF   @   000abf08 */
/* Signature: undefined __thiscall isReprocessingIspMcscOTF(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::isReprocessingIspMcscOTF() */

undefined4 __thiscall
android::ExynosCamera3Parameters::isReprocessingIspMcscOTF(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar1 == 0) {
    if (iVar2 == 1) {
      uVar3 = 0x22ab;
      iVar1 = DAT_000abfb0 + 0xabf4c;
      iVar2 = DAT_000abfb4 + 0xabf4e;
    }
    else {
      uVar3 = 0x22b1;
      iVar1 = DAT_000abfa8 + 0xabf6c;
      iVar2 = DAT_000abfac + 0xabf6e;
    }
  }
  else if (iVar2 == 1) {
    uVar3 = 0x22b9;
    iVar1 = DAT_000abfa0 + 0xabf38;
    iVar2 = DAT_000abfa4 + 0xabf3a;
  }
  else {
    iVar1 = DAT_000abf7c + 0xabf5a;
    uVar3 = 0x22bf;
    iVar2 = DAT_000abf80 + 0xabf5e;
  }
  __android_log_print(5,iVar1,iVar2,"isReprocessingIspMcscOTF",uVar3);
  return 0;
}


