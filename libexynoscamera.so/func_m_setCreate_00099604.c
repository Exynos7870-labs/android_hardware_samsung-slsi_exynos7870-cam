/* Function: m_setCreate   @   00099604 */
/* Signature: undefined __thiscall m_setCreate(ExynosCameraFrameFactory * this, bool param_1) */

/* android::ExynosCameraFrameFactory::m_setCreate(bool) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::m_setCreate(ExynosCameraFrameFactory *this,bool param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x55cd0));
  pcVar1 = "false";
  pcVar2 = "false";
  if (param_1) {
    pcVar2 = "true";
  }
  if (this[0x55cdf] != (ExynosCameraFrameFactory)0x0) {
    pcVar1 = "true";
  }
  __android_log_print(3,DAT_00099690 + 0x9965c,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]) setCreate old(%s) new(%s)",
                      *(undefined4 *)(this + 4),this + 8,"m_setCreate",0x65,pcVar1,pcVar2);
  this[0x55cdf] = (ExynosCameraFrameFactory)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x55cd0));
  return 0;
}


