/* Function: ~ExynosCameraThread   @   0007cd68 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::GrallocExynosCameraBufferManager> * this) */

/* ExynosCameraThread<android::GrallocExynosCameraBufferManager>::~ExynosCameraThread() */

ExynosCameraThread<android::GrallocExynosCameraBufferManager> * __thiscall
ExynosCameraThread<android::GrallocExynosCameraBufferManager>::~ExynosCameraThread
          (ExynosCameraThread<android::GrallocExynosCameraBufferManager> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


