/* Function: getMaxExposureCompensation   @   00097846 */
/* Signature: undefined __thiscall getMaxExposureCompensation(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMaxExposureCompensation() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxExposureCompensation(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x140);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x8138) + 0x178);
  }
  return *puVar2;
}


