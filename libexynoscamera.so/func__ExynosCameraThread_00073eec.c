/* Function: ~ExynosCameraThread   @   00073eec */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeGSC> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeGSC>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeGSC> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeGSC>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeGSC> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


