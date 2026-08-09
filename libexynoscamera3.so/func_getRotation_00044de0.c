/* Function: getRotation   @   00044de0 */
/* Signature: undefined __thiscall getRotation(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getRotation(unsigned int) */

undefined4 __thiscall android::ExynosCameraFrame::getRotation(ExynosCameraFrame *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00044e14 + 0x44e04,DAT_00044e18 + 0x44e06,"getRotation",0x66b,param_1)
    ;
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x940);
  }
  return uVar2;
}


