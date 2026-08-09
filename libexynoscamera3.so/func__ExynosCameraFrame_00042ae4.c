/* Function: ~ExynosCameraFrame   @   00042ae4 */
/* Signature: undefined __thiscall ~ExynosCameraFrame(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::~ExynosCameraFrame() */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrame::~ExynosCameraFrame(ExynosCameraFrame *this)

{
  m_deinit(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8314));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x830c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x24));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  List<android::ExynosCameraFrameEntity*>::~List
            ((List<android::ExynosCameraFrameEntity*> *)(this + 4));
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}


