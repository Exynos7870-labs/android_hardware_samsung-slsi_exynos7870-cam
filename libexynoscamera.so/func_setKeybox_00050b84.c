/* Function: setKeybox   @   00050b84 */
/* Signature: undefined __thiscall setKeybox(ExynosCameraFrameManager * this, sp param_1) */

/* android::ExynosCameraFrameManager::setKeybox(android::sp<android::KeyBox>) */

undefined4 __thiscall
android::ExynosCameraFrameManager::setKeybox(ExynosCameraFrameManager *this,sp *param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)(this + 0x118),param_2);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  return 0;
}


