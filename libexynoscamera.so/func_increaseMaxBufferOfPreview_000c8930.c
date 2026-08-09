/* Function: increaseMaxBufferOfPreview   @   000c8930 */
/* Signature: undefined __thiscall increaseMaxBufferOfPreview(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::increaseMaxBufferOfPreview() */

undefined4 __thiscall
android::ExynosCamera1Parameters::increaseMaxBufferOfPreview(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x118))(this);
  if (((iVar1 != 2) && (iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 != 0x1b)) &&
     ((this[0x841d] == (ExynosCamera1Parameters)0x0 ||
      (iVar1 = (**(code **)(*(int *)this + 0x114))(this), iVar1 != 1)))) {
    return 0;
  }
  return 1;
}


