/* Function: isCompanion   @   000ac010 */
/* Signature: undefined __thiscall isCompanion(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::isCompanion(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::isCompanion(ExynosCamera3Parameters *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x232c;
    iVar2 = DAT_000ac068 + 0xac044;
    iVar1 = DAT_000ac064 + 0xac046;
  }
  else {
    uVar3 = 0x2338;
    iVar2 = DAT_000ac060 + 0xac02e;
    iVar1 = DAT_000ac05c + 0xac030;
  }
  __android_log_print(4,iVar1,iVar2,*(undefined4 *)(this + 0x1c),this + 0x20,"isCompanion",uVar3);
  return 0;
}


