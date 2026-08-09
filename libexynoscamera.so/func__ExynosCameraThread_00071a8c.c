/* Function: ~ExynosCameraThread   @   00071a8c */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeFlite> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeFlite>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeFlite> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeFlite>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeFlite> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


