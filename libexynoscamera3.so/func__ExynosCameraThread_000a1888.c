/* Function: ~ExynosCameraThread   @   000a1888 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCamera3> * this) */

/* ExynosCameraThread<android::ExynosCamera3>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCamera3> * __thiscall
ExynosCameraThread<android::ExynosCamera3>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCamera3> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


