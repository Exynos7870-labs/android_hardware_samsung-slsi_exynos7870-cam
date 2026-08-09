/* Function: recordingEnabled   @   0008a968 */
/* Signature: undefined __thiscall recordingEnabled(ExynosCamera * this) */

/* android::ExynosCamera::recordingEnabled() */

ExynosCamera __thiscall android::ExynosCamera::recordingEnabled(ExynosCamera *this)

{
  ExynosCamera EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c4));
  EVar1 = this[0x56];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c4));
  __android_log_print(4,DAT_0008a9bc + 0x8a9a0,"[CAM_ID(%d)][%s]-INFO(%s[%d]):m_recordingEnabled=%d"
                      ,*(undefined4 *)(this + 0x68),this + 0x78,"recordingEnabled",0x47c,EVar1);
  return EVar1;
}


