/* Function: setFocusModeLock   @   000a6f38 */
/* Signature: undefined __thiscall setFocusModeLock(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setFocusModeLock(bool) */

void __thiscall
android::ExynosCamera3Parameters::setFocusModeLock(ExynosCamera3Parameters *this,bool param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xa4))(this);
  iVar2 = DAT_000a6fa0 + 0xa6f56;
  if (param_1) {
    iVar2 = DAT_000a6f9c + 0xa6f5a;
  }
  __android_log_print(3,DAT_000a6fb8 + 0xa6f78,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):FocusModeLock (%s)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"setFocusModeLock",0xd57,iVar2);
  if (param_1) {
    ExynosCameraActivityControl::stopAutoFocus(*(ExynosCameraActivityControl **)(this + 0x8380));
    return;
  }
  m_setFocusMode(this,iVar1);
  return;
}


