/* Function: m_setCreate   @   000ac5cc */
/* Signature: undefined __thiscall m_setCreate(ExynosCamera3FrameFactory * this, bool param_1) */

/* android::ExynosCamera3FrameFactory::m_setCreate(bool) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::m_setCreate(ExynosCamera3FrameFactory *this,bool param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4be90));
  pcVar1 = "false";
  pcVar2 = "false";
  if (param_1) {
    pcVar2 = "true";
  }
  if (this[0x4beb0] != (ExynosCamera3FrameFactory)0x0) {
    pcVar1 = "true";
  }
  __android_log_print(3,DAT_000ac658 + 0xac624,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):setCreate old(%s) new(%s)",
                      *(undefined4 *)(this + 4),this + 8,"m_setCreate",0x5d,pcVar1,pcVar2);
  this[0x4beb0] = (ExynosCamera3FrameFactory)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4be90));
  return 0;
}


