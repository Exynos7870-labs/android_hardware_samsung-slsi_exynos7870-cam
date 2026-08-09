/* Function: release   @   0008fd24 */
/* Signature: undefined __thiscall release(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::release() */

void __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::release
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0xffffff92;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (this[0x14] != (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>)0x0) {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  android::List<android::ExynosCameraJpegCallbackBuffer>::clear
            ((List<android::ExynosCameraJpegCallbackBuffer> *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 8));
  return;
}


