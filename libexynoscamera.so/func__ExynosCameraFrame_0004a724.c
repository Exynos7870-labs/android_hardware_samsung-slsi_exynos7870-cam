/* Function: ~ExynosCameraFrame   @   0004a724 */
/* Signature: undefined __thiscall ~ExynosCameraFrame(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::~ExynosCameraFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrame::~ExynosCameraFrame(ExynosCameraFrame *this)

{
  m_deinit(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8318));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8310));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x24));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  List<android::ExynosCameraFrameEntity*>::~List
            ((List<android::ExynosCameraFrameEntity*> *)(this + 4));
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}


