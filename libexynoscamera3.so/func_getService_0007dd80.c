/* Function: getService   @   0007dd80 */
/* Signature: undefined __thiscall getService(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::getService() */

int __thiscall android::ExynosCamera3Request::getService(ExynosCamera3Request *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0007ddac + 0x7dda0,DAT_0007ddb0 + 0x7dda2,DAT_0007ddb4 + 0x7dda4,0x266
                        ,0);
    iVar1 = *(int *)(this + 0x10);
  }
  return iVar1;
}


