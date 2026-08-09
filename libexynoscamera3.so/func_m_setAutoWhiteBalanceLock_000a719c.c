/* Function: m_setAutoWhiteBalanceLock   @   000a719c */
/* Signature: undefined __thiscall m_setAutoWhiteBalanceLock(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setAutoWhiteBalanceLock(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setAutoWhiteBalanceLock
          (ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    return;
  }
  this[0x8024] = (ExynosCamera3Parameters)param_1;
  setMetaCtlAwbLock((camera2_shot_ext *)(this + 0x120),param_1);
  return;
}


