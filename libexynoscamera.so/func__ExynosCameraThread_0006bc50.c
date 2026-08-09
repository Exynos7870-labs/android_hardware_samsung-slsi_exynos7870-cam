/* Function: ~ExynosCameraThread   @   0006bc50 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraMCPipe> * this) */

/* virtual thunk to ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraMCPipe>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraMCPipe> *this)

{
  int iVar1;
  
  iVar1 = android::Thread::~Thread((Thread *)(this + *(int *)(*(int *)this + -0xc)));
                    /* WARNING: Could not recover jumptable at 0x000cb860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb864 + 0xcb868))(iVar1 + 0x3c);
  return;
}


