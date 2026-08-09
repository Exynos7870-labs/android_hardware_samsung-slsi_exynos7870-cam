/* Function: m_setGpsProcessingMethod   @   000a759a */
/* Signature: undefined __thiscall m_setGpsProcessingMethod(ExynosCamera3Parameters * this, char * param_1) */

/* android::ExynosCamera3Parameters::m_setGpsProcessingMethod(char const*) */

void __thiscall
android::ExynosCamera3Parameters::m_setGpsProcessingMethod
          (ExynosCamera3Parameters *this,char *param_1)

{
  size_t sVar1;
  size_t sVar2;
  
  __aeabi_memclr(this + 0x8233,100);
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    sVar2 = 100;
    if (sVar1 < 100) {
      sVar2 = sVar1;
    }
    __aeabi_memcpy(this + 0x8233,param_1,sVar2);
  }
  return;
}


