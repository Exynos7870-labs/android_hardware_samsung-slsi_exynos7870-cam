/* Function: setFlipHorizontal   @   0004ca70 */
/* Signature: undefined __thiscall setFlipHorizontal(ExynosCameraFrame * this, uint param_1, int param_2) */

/* android::ExynosCameraFrame::setFlipHorizontal(unsigned int, int) */

undefined4 __thiscall
android::ExynosCameraFrame::setFlipHorizontal(ExynosCameraFrame *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004caa8 + 0x4ca98,DAT_0004caac + 0x4ca9a,"setFlipHorizontal",0x678,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(iVar1 + 0x944) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


