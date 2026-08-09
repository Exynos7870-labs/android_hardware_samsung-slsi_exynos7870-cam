/* Function: m_setFocusMode   @   000a6e20 */
/* Signature: undefined __thiscall m_setFocusMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setFocusMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setFocusMode(ExynosCamera3Parameters *this,int param_1)

{
  ExynosCamera3Parameters EVar1;
  
  *(int *)(this + 0x8018) = param_1;
  if (this[0x83c5] != (ExynosCamera3Parameters)0x0) {
    __android_log_print(3,DAT_000a6eb0 + 0xa6e4e,"[CAM_ID(%d)][%s]-DEBUG(%s):zoom moving..",
                        *(undefined4 *)(this + 0x1c),this + 0x20,DAT_000a6eac + 0xa6e44);
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  EVar1 = this[0x8384];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  if (EVar1 != (ExynosCamera3Parameters)0x0) {
    __android_log_print(3,DAT_000a6ef0 + 0xa6e8a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set Focus Mode(%s[%d]) !!!!",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_setFocusMode",0xd44);
    ExynosCameraActivityControl::setAutoFocusMode
              (*(ExynosCameraActivityControl **)(this + 0x8380),param_1);
    return;
  }
  this[0x83c4] = (ExynosCamera3Parameters)0x1;
  return;
}


