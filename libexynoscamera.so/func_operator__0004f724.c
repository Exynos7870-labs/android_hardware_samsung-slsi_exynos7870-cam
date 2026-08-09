/* Function: operator=   @   0004f724 */
/* Signature: undefined __thiscall operator=(sp<ExynosCameraThread<android::ExynosCameraMCPipe>> * this, ExynosCameraThread * param_1) */

/* android::sp<ExynosCameraThread<android::ExynosCameraMCPipe>
   >::TEMPNAMEPLACEHOLDERVALUE(ExynosCameraThread<android::ExynosCameraMCPipe>*) */

sp<ExynosCameraThread<android::ExynosCameraMCPipe>> * __thiscall
android::sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
          (sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *this,ExynosCameraThread *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != (ExynosCameraThread *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (piVar1 != *(int **)this) {
    android::sp_report_race();
  }
  *(ExynosCameraThread **)this = param_1;
  return this;
}


