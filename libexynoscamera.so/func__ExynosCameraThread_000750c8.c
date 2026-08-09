/* Function: ~ExynosCameraThread   @   000750c8 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeSTK_PICTURE> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeSTK_PICTURE>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeSTK_PICTURE> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeSTK_PICTURE>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeSTK_PICTURE> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


