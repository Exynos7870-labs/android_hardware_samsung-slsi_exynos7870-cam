/* Function: getFormat   @   000828d0 */
/* Signature: undefined __thiscall getFormat(ExynosCamera3Stream * this, int * param_1) */

/* android::ExynosCamera3Stream::getFormat(int*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getFormat(ExynosCamera3Stream *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00082900 + 0x828f6,DAT_00082904 + 0x828f0,"getFormat",0x8d,iVar1);
    return 0xffffffda;
  }
  *param_1 = iVar1;
  return 0;
}


