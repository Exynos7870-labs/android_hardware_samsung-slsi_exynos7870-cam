/* Function: ~ExynosCameraThread   @   00073198 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeVRA> * this) */

/* virtual thunk to ExynosCameraThread<android::ExynosCameraPipeVRA>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipeVRA>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeVRA> *this)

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


