/* Function: getPlaneCount   @   00082980 */
/* Signature: undefined __thiscall getPlaneCount(ExynosCamera3Stream * this, int * param_1) */

/* android::ExynosCamera3Stream::getPlaneCount(int*) */

undefined4 __thiscall
android::ExynosCamera3Stream::getPlaneCount(ExynosCamera3Stream *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000829b0 + 0x829a6,DAT_000829b4 + 0x829a0,"getPlaneCount",0xa7,iVar1);
    return 0xffffffda;
  }
  *param_1 = iVar1;
  return 0;
}


