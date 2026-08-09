/* Function: getHWVdisMode   @   000c42f2 */
/* Signature: undefined __thiscall getHWVdisMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getHWVdisMode() */

undefined4 __thiscall android::ExynosCamera1Parameters::getHWVdisMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = getVideoStabilization(this);
  if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x114))(this);
  }
  return 0;
}


