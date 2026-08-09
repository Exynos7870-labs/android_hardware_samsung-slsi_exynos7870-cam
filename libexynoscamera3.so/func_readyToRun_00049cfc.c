/* Function: readyToRun   @   00049cfc */
/* Signature: undefined __thiscall readyToRun(ExynosCameraThread<android::ExynosCamera3> * this) */

/* ExynosCameraThread<android::ExynosCamera3>::readyToRun() */

void __thiscall
ExynosCameraThread<android::ExynosCamera3>::readyToRun
          (ExynosCameraThread<android::ExynosCamera3> *this)

{
  this[0x38] = (ExynosCameraThread<android::ExynosCamera3>)0x1;
                    /* WARNING: Could not recover jumptable at 0x000b63e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63ec + 0xb63f0))();
  return;
}


