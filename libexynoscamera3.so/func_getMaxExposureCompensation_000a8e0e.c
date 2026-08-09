/* Function: getMaxExposureCompensation   @   000a8e0e */
/* Signature: undefined __thiscall getMaxExposureCompensation(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getMaxExposureCompensation() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getMaxExposureCompensation(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0xb0);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0xe8);
  }
  return *puVar2;
}


