/* Function: wakeupAll   @   0005ab3a */
/* Signature: undefined __thiscall wakeupAll(ExynosCameraList<unsigned_int> * this) */

/* ExynosCameraList<unsigned int>::wakeupAll() */

void __thiscall ExynosCameraList<unsigned_int>::wakeupAll(ExynosCameraList<unsigned_int> *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0xffffff92;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  if (this[0x14] == (ExynosCameraList<unsigned_int>)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cba00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cba04 + 0xcba08))(this + 0x10);
  return;
}


