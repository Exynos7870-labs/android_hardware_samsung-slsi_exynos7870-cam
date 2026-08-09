/* Function: ~ExynosCameraThread   @   00049d6c */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::FrameWorker> * this) */

/* virtual thunk to ExynosCameraThread<android::FrameWorker>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::FrameWorker>::~ExynosCameraThread
          (ExynosCameraThread<android::FrameWorker> *this)

{
  int iVar1;
  
  iVar1 = android::Thread::~Thread((Thread *)(this + *(int *)(*(int *)this + -0xc)));
                    /* WARNING: Could not recover jumptable at 0x000b63d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63dc + 0xb63e0))(iVar1 + 0x3c);
  return;
}


