/* Function: stop   @   00051b18 */
/* Signature: undefined __thiscall stop(ExynosCameraThread<android::ExynosCamera> * this) */

/* ExynosCameraThread<android::ExynosCamera>::stop() */

void __thiscall
ExynosCameraThread<android::ExynosCamera>::stop(ExynosCameraThread<android::ExynosCamera> *this)

{
  this[0x38] = (ExynosCameraThread<android::ExynosCamera>)0x0;
                    /* WARNING: Could not recover jumptable at 0x00051b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xc))();
  return;
}


