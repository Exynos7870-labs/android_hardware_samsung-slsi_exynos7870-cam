/* Function: ~ExynosCameraThread   @   00073dc8 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeGSC> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeGSC>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipeGSC>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeGSC> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


