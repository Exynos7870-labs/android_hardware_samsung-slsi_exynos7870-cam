/* Function: ~ExynosCameraThread   @   00073128 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeVRA> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeVRA>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCameraPipeVRA> * __thiscall
ExynosCameraThread<android::ExynosCameraPipeVRA>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeVRA> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


