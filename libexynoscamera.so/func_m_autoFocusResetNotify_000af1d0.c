/* Function: m_autoFocusResetNotify   @   000af1d0 */
/* Signature: undefined __thiscall m_autoFocusResetNotify(ExynosCamera * this, int param_1) */

/* android::ExynosCamera::m_autoFocusResetNotify(int) */

undefined4 __thiscall android::ExynosCamera::m_autoFocusResetNotify(ExynosCamera *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_000af25c + 0xaf1e8;
  iVar2 = DAT_000af260 + 0xaf1ea;
  __android_log_print(3,iVar1,iVar2,*(undefined4 *)(this + 0x68),this + 0x78,
                      "m_autoFocusResetNotify",4,param_1);
  (**(code **)(this + 0x184))(4,4,0,*(undefined4 *)(this + 0x194));
  __android_log_print(3,iVar1,iVar2,*(undefined4 *)(this + 0x68),this + 0x78,
                      "m_autoFocusResetNotify",3,param_1);
  (**(code **)(this + 0x184))(4,3,0,*(undefined4 *)(this + 0x194));
  return 1;
}


