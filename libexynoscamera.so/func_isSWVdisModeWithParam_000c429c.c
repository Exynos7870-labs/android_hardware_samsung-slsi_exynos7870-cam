/* Function: isSWVdisModeWithParam   @   000c429c */
/* Signature: undefined __thiscall isSWVdisModeWithParam(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::isSWVdisModeWithParam(int, int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::isSWVdisModeWithParam
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x114))(this), iVar1 == 0)) &&
      (iVar1 = getHighSpeedRecording(this), iVar1 == 0)) &&
     (this[0x8078] != (ExynosCamera1Parameters)0x0)) {
    if ((param_1 == 0x780 && param_2 == 0x438) || (uVar2 = 0, param_1 == 0x500 && param_2 == 0x2d0))
    {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


