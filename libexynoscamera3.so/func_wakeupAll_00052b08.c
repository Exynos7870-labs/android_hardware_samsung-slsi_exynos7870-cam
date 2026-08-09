/* Function: wakeupAll   @   00052b08 */
/* Signature: undefined __thiscall wakeupAll(ExynosCameraList<android::ExynosCameraFrame*> * this) */

/* ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll() */

void __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
          (ExynosCameraList<android::ExynosCameraFrame*> *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0xffffff92;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  if (this[0x14] == (ExynosCameraList<android::ExynosCameraFrame*>)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b6408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b640c + 0xb6410))(this + 0x10);
  return;
}


