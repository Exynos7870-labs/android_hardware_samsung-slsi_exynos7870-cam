/* Function: operator=   @   0007e634 */
/* Signature: undefined __thiscall operator=(sp<android::ExynosCameraRequestResult> * this, sp * param_1) */

/* android::sp<android::ExynosCameraRequestResult>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::ExynosCameraRequestResult>&&)
    */

sp<android::ExynosCameraRequestResult> * __thiscall
android::sp<android::ExynosCameraRequestResult>::operator=
          (sp<android::ExynosCameraRequestResult> *this,sp *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (piVar1 != *(int **)this) {
    android::sp_report_race();
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}


