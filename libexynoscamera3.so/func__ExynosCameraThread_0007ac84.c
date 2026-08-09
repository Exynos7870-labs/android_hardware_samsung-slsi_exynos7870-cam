/* Function: ~ExynosCameraThread   @   0007ac84 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::GrallocExynosCameraBufferManager> * this) */

/* virtual thunk to
   ExynosCameraThread<android::GrallocExynosCameraBufferManager>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::GrallocExynosCameraBufferManager>::~ExynosCameraThread
          (ExynosCameraThread<android::GrallocExynosCameraBufferManager> *this)

{
  Thread *this_00;
  
  this_00 = (Thread *)(this + *(int *)(*(int *)this + -0xc));
  android::Thread::~Thread(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this_00);
  return;
}


