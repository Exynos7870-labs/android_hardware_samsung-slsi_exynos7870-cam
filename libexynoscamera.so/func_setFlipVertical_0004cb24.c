/* Function: setFlipVertical   @   0004cb24 */
/* Signature: undefined __thiscall setFlipVertical(ExynosCameraFrame * this, uint param_1, int param_2) */

/* android::ExynosCameraFrame::setFlipVertical(unsigned int, int) */

undefined4 __thiscall
android::ExynosCameraFrame::setFlipVertical(ExynosCameraFrame *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004cb5c + 0x4cb4c,DAT_0004cb60 + 0x4cb4e,"setFlipVertical",0x696,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(iVar1 + 0x948) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


