/* Function: operator=   @   0008159c */
/* Signature: sp * __thiscall operator=(sp<android::ExynosCameraRequestResult> * this, ExynosCamera3RequestResult * param_1) */

/* android::sp<android::ExynosCameraRequestResult>&
   android::sp<android::ExynosCameraRequestResult>::TEMPNAMEPLACEHOLDERVALUE(android::ExynosCamera3RequestResult*)
    */

sp * __thiscall
android::sp<android::ExynosCameraRequestResult>::operator=
          (sp<android::ExynosCameraRequestResult> *this,ExynosCamera3RequestResult *param_1)

{
  ExynosCamera3RequestResult *pEVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (param_1 != (ExynosCamera3RequestResult *)0x0) {
    android::RefBase::incStrong
              (param_1 + *(int *)(*(int *)(param_1 + *(int *)(*(int *)param_1 + -0x3c)) + -0xc) +
                         *(int *)(*(int *)param_1 + -0x3c));
  }
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  if (piVar2 != *(int **)this) {
    android::sp_report_race();
  }
  if (param_1 == (ExynosCamera3RequestResult *)0x0) {
    pEVar1 = (ExynosCamera3RequestResult *)0x0;
  }
  else {
    pEVar1 = param_1 + *(int *)(*(int *)param_1 + -0x3c);
  }
  *(ExynosCamera3RequestResult **)this = pEVar1;
  return (sp *)this;
}


