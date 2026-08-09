/* Function: getFlipHorizontal   @   0004cacc */
/* Signature: undefined __thiscall getFlipHorizontal(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getFlipHorizontal(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrame::getFlipHorizontal(ExynosCameraFrame *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004cb00 + 0x4caf0,DAT_0004cb04 + 0x4caf2,"getFlipHorizontal",0x68a,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x944);
  }
  return uVar2;
}


