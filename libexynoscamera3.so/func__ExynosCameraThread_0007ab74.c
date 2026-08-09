/* Function: ~ExynosCameraThread   @   0007ab74 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraBufferManager> * this) */

/* ExynosCameraThread<android::ExynosCameraBufferManager>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraBufferManager> * __thiscall
ExynosCameraThread<android::ExynosCameraBufferManager>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraBufferManager> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


