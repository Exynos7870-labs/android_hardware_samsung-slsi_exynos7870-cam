/* Function: ~ExynosCameraFrameSelector   @   00051620 */
/* Signature: undefined __thiscall ~ExynosCameraFrameSelector(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::~ExynosCameraFrameSelector() */

void __thiscall
android::ExynosCameraFrameSelector::~ExynosCameraFrameSelector(ExynosCameraFrameSelector *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x74));
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x30));
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)this);
  return;
}


