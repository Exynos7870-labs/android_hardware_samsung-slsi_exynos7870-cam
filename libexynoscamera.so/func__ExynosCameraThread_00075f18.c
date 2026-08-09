/* Function: ~ExynosCameraThread   @   00075f18 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


