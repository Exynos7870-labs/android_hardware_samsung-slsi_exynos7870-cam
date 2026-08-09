/* Function: release   @   0008fd64 */
/* Signature: undefined __thiscall release(ExynosCameraList<android::ExynosCameraBuffer> * this) */

/* ExynosCameraList<android::ExynosCameraBuffer>::release() */

void __thiscall
ExynosCameraList<android::ExynosCameraBuffer>::release
          (ExynosCameraList<android::ExynosCameraBuffer> *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0xffffff92;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (this[0x14] != (ExynosCameraList<android::ExynosCameraBuffer>)0x0) {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  android::List<android::ExynosCameraBuffer>::clear((List<android::ExynosCameraBuffer> *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 8));
  return;
}


