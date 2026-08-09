/* Function: getHWVdisMode   @   000c430c */
/* Signature: undefined __thiscall getHWVdisMode(ExynosCamera1Parameters * this) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getHWVdisMode() */

undefined4 __thiscall android::ExynosCamera1Parameters::getHWVdisMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  ExynosCamera1Parameters *this_00;
  
  this_00 = this + -4;
  iVar1 = getVideoStabilization(this_00);
  if (iVar1 == 1) {
    (**(code **)(*(int *)this_00 + 0x114))(this_00);
  }
  return 0;
}


