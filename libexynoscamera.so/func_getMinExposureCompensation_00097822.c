/* Function: getMinExposureCompensation   @   00097822 */
/* Signature: undefined __thiscall getMinExposureCompensation(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMinExposureCompensation() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMinExposureCompensation(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x13c);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x174);
  }
  return *puVar2;
}


