/* Function: setRotation   @   00044d8c */
/* Signature: undefined __thiscall setRotation(ExynosCameraFrame * this, uint param_1, int param_2) */

/* android::ExynosCameraFrame::setRotation(unsigned int, int) */

undefined4 __thiscall
android::ExynosCameraFrame::setRotation(ExynosCameraFrame *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00044dc4 + 0x44db4,DAT_00044dc8 + 0x44db6,"setRotation",0x659,param_1)
    ;
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(iVar1 + 0x940) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


