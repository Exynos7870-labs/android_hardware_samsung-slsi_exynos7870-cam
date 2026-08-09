/* Function: release   @   0004f008 */
/* Signature: undefined __thiscall release(ExynosCameraList<unsigned_int> * this) */

/* ExynosCameraList<unsigned int>::release() */

void __thiscall ExynosCameraList<unsigned_int>::release(ExynosCameraList<unsigned_int> *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0xffffff92;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (this[0x14] != (ExynosCameraList<unsigned_int>)0x0) {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  android::List<unsigned_int>::clear((List<unsigned_int> *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 8));
  return;
}


