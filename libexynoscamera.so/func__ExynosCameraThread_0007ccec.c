/* Function: ~ExynosCameraThread   @   0007ccec */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraBufferManager> * this) */

/* ExynosCameraThread<android::ExynosCameraBufferManager>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraBufferManager>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraBufferManager> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


