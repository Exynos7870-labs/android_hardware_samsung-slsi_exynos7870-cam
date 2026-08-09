/* Function: ~ExynosCameraThread   @   00070270 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipe> * this) */

/* ExynosCameraThread<android::ExynosCameraPipe>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipe> * __thiscall
ExynosCameraThread<android::ExynosCameraPipe>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipe> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


