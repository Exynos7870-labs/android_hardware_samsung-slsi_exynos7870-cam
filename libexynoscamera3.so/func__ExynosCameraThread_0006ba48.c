/* Function: ~ExynosCameraThread   @   0006ba48 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraMCPipe> * this) */

/* ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraMCPipe> * __thiscall
ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraMCPipe> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


