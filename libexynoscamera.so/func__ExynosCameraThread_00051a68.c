/* Function: ~ExynosCameraThread   @   00051a68 */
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


