/* Function: getMinExposureCompensation   @   000a8dea */
/* Signature: undefined __thiscall getMinExposureCompensation(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getMinExposureCompensation() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getMinExposureCompensation(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0xac);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0xe4);
  }
  return *puVar2;
}


