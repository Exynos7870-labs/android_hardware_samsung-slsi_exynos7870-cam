/* Function: ~ExynosCameraThread   @   0008fc84 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCamera> * this) */

/* ExynosCameraThread<android::ExynosCamera>::~ExynosCameraThread() */

ExynosCameraThread<android::ExynosCamera> * __thiscall
ExynosCameraThread<android::ExynosCamera>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCamera> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
  return this;
}


