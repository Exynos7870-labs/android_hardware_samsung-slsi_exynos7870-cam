/* Function: operator=   @   0004d310 */
/* Signature: undefined __thiscall operator=(sp<android::GraphicBuffer> * this, sp * param_1) */

/* android::sp<android::GraphicBuffer>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::GraphicBuffer>
   const&) */

sp<android::GraphicBuffer> * __thiscall
android::sp<android::GraphicBuffer>::operator=(sp<android::GraphicBuffer> *this,sp *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  pvVar1 = *(void **)param_1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  if (pvVar2 != (void *)0x0) {
    android::RefBase::decStrong(pvVar2);
  }
  if (pvVar2 != *(void **)this) {
    android::sp_report_race();
  }
  *(void **)this = pvVar1;
  return this;
}


