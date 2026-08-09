/* Function: getService   @   0007ddb8 */
/* Signature: undefined __thiscall getService(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::getService() */

int __thiscall android::ExynosCamera3Request::getService(ExynosCamera3Request *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -0x24);
  iVar1 = *(int *)(this + iVar2 + 0x10);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0007ddec + 0x7ddde,DAT_0007ddf0 + 0x7dde0,DAT_0007ddf4 + 0x7dde2,0x266
                        ,0);
    iVar1 = *(int *)(this + iVar2 + 0x10);
  }
  return iVar1;
}


