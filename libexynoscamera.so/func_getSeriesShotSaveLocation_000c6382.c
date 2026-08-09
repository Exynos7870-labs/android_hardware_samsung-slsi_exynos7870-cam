/* Function: getSeriesShotSaveLocation   @   000c6382 */
/* Signature: undefined __thiscall getSeriesShotSaveLocation(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSeriesShotSaveLocation() */

undefined1 __thiscall
android::ExynosCamera1Parameters::getSeriesShotSaveLocation(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x118))(this);
  if (iVar1 == 3) {
    return 2;
  }
  return *(int *)(this + 0x20) != 0;
}


