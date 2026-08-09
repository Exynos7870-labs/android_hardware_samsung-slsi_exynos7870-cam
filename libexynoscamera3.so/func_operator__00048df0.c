/* Function: operator=   @   00048df0 */
/* Signature: undefined __thiscall operator=(sp<android::FrameWorker> * this, sp * param_1) */

/* android::sp<android::FrameWorker>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::FrameWorker>
   const&) */

sp<android::FrameWorker> * __thiscall
android::sp<android::FrameWorker>::operator=(sp<android::FrameWorker> *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  if (piVar2 != *(int **)this) {
    android::sp_report_race();
  }
  *(int **)this = piVar1;
  return this;
}


