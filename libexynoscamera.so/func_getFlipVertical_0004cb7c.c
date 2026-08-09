/* Function: getFlipVertical   @   0004cb7c */
/* Signature: undefined __thiscall getFlipVertical(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getFlipVertical(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrame::getFlipVertical(ExynosCameraFrame *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004cbb0 + 0x4cba0,DAT_0004cbb4 + 0x4cba2,"getFlipVertical",0x6a8,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x948);
  }
  return uVar2;
}


