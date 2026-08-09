/* Function: stop   @   00049d60 */
/* Signature: undefined __thiscall stop(ExynosCameraThread<android::ExynosCamera3> * this) */

/* ExynosCameraThread<android::ExynosCamera3>::stop() */

void __thiscall
ExynosCameraThread<android::ExynosCamera3>::stop(ExynosCameraThread<android::ExynosCamera3> *this)

{
  this[0x38] = (ExynosCameraThread<android::ExynosCamera3>)0x0;
                    /* WARNING: Could not recover jumptable at 0x00049d6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xc))();
  return;
}


