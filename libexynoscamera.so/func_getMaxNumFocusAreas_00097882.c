/* Function: getMaxNumFocusAreas   @   00097882 */
/* Signature: undefined __thiscall getMaxNumFocusAreas(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMaxNumFocusAreas() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxNumFocusAreas(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x154);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x19c);
  }
  return *puVar2;
}


