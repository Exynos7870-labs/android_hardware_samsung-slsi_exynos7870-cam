/* Function: getMaxZoomLevel   @   00094a64 */
/* Signature: undefined __thiscall getMaxZoomLevel(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMaxZoomLevel() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxZoomLevel(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = getSamsungCamera(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x8cc);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x284);
  }
  return *puVar2;
}


