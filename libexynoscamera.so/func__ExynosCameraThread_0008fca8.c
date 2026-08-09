/* Function: ~ExynosCameraThread   @   0008fca8 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCamera> * this) */

/* ExynosCameraThread<android::ExynosCamera>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCamera>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCamera> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


