/* Function: checkSTRPreviewMode   @   000c8b3c */
/* Signature: undefined __thiscall checkSTRPreviewMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::checkSTRPreviewMode() */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSTRPreviewMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  if ((((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0xa8))(this), iVar1 < 1)) &&
      (iVar1 = (**(code **)(*(int *)this + 0xa0))(this), iVar1 == 0)) &&
     ((this[0x8121] == (ExynosCamera1Parameters)0x0 ||
      ((iVar1 = (**(code **)(*(int *)this + 0x154))(this), iVar1 != 3 &&
       (((iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 == 1 ||
         (iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 == 2)) ||
        (iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 == 10)))))))) {
    return 1;
  }
  return 0;
}


