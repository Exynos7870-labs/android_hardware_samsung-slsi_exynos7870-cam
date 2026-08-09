/* Function: ~ExynosCameraFrameSelector   @   000595f4 */
/* Signature: undefined __thiscall ~ExynosCameraFrameSelector(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::~ExynosCameraFrameSelector() */

ExynosCameraFrameSelector * __thiscall
android::ExynosCameraFrameSelector::~ExynosCameraFrameSelector(ExynosCameraFrameSelector *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xac));
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x68));
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x38));
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 8));
  return this;
}


