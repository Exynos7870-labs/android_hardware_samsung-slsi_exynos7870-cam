/* Function: getOutputBuffers   @   0007e40c */
/* Signature: undefined __thiscall getOutputBuffers(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::getOutputBuffers() */

int __thiscall android::ExynosCamera3Request::getOutputBuffers(ExynosCamera3Request *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x10) == 0) {
    uVar3 = 0x335;
    iVar2 = DAT_0007e468 + 0x7e43e;
    iVar1 = DAT_0007e46c + 0x7e440;
  }
  else {
    iVar2 = *(int *)(*(int *)(this + 0x10) + 0x10);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = DAT_0007e44c + 0x7e426;
    uVar3 = 0x33a;
    iVar1 = DAT_0007e450 + 0x7e42c;
  }
  __android_log_print(6,iVar2,iVar1,"getOutputBuffers",uVar3,0);
  return 0;
}


