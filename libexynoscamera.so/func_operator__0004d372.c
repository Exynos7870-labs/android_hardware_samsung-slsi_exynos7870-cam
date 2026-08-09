/* Function: operator=   @   0004d372 */
/* Signature: undefined __thiscall operator=(sp<android::GraphicBuffer> * this, GraphicBuffer * param_1) */

/* android::sp<android::GraphicBuffer>::TEMPNAMEPLACEHOLDERVALUE(android::GraphicBuffer*) */

sp<android::GraphicBuffer> * __thiscall
android::sp<android::GraphicBuffer>::operator=
          (sp<android::GraphicBuffer> *this,GraphicBuffer *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (param_1 != (GraphicBuffer *)0x0) {
    android::RefBase::incStrong(param_1);
  }
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  if (pvVar1 != *(void **)this) {
    android::sp_report_race();
  }
  *(GraphicBuffer **)this = param_1;
  return this;
}


