/* Function: setRotation   @   0004c9cc */
/* Signature: undefined __thiscall setRotation(ExynosCameraFrame * this, uint param_1, int param_2) */

/* android::ExynosCameraFrame::setRotation(unsigned int, int) */

undefined4 __thiscall
android::ExynosCameraFrame::setRotation(ExynosCameraFrame *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004ca04 + 0x4c9f4,DAT_0004ca08 + 0x4c9f6,"setRotation",0x659,param_1)
    ;
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(iVar1 + 0x940) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


