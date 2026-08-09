/* Function: getMaxNumMeteringAreas   @   00095208 */
/* Signature: undefined __thiscall getMaxNumMeteringAreas(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMaxNumMeteringAreas() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxNumMeteringAreas(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x158);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x194);
  }
  return *puVar2;
}


