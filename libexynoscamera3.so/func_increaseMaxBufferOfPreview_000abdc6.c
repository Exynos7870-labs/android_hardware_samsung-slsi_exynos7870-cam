/* Function: increaseMaxBufferOfPreview   @   000abdc6 */
/* Signature: undefined __thiscall increaseMaxBufferOfPreview(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::increaseMaxBufferOfPreview() */

bool __thiscall
android::ExynosCamera3Parameters::increaseMaxBufferOfPreview(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x118))(this);
  if (iVar1 == 2) {
    return true;
  }
  iVar1 = (**(code **)(*(int *)this + 0x118))(this);
  return iVar1 == 0x1b;
}


