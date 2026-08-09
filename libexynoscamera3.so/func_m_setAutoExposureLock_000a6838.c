/* Function: m_setAutoExposureLock   @   000a6838 */
/* Signature: undefined __thiscall m_setAutoExposureLock(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setAutoExposureLock(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setAutoExposureLock(ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return;
  }
  this[0x8008] = (ExynosCamera3Parameters)param_1;
  setMetaCtlAeLock((camera2_shot_ext *)(this + 0x120),param_1);
  return;
}


