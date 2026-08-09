/* Function: ~ExynosCameraThread   @   0006ba6c */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraMCPipe> * this) */

/* ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraMCPipe> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


