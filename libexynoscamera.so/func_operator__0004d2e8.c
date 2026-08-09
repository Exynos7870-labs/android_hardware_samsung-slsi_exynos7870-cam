/* Function: operator=   @   0004d2e8 */
/* Signature: undefined __thiscall operator=(sp<android::GraphicBuffer> * this, sp * param_1) */

/* android::sp<android::GraphicBuffer>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::GraphicBuffer>&&)
    */

sp<android::GraphicBuffer> * __thiscall
android::sp<android::GraphicBuffer>::operator=(sp<android::GraphicBuffer> *this,sp *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  if (pvVar1 != *(void **)this) {
    android::sp_report_race();
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}


