/* Function: ~ExynosCameraThread   @   00076f58 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeJpeg> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeJpeg>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeJpeg> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeJpeg>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeJpeg> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


