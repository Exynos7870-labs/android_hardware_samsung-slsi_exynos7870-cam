/* Function: ~ExynosCameraThread   @   00049cb0 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::FrameWorker> * this) */

/* ExynosCameraThread<android::FrameWorker>::~ExynosCameraThread() */

ExynosCameraThread<android::FrameWorker> * __thiscall
ExynosCameraThread<android::FrameWorker>::~ExynosCameraThread
          (ExynosCameraThread<android::FrameWorker> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


