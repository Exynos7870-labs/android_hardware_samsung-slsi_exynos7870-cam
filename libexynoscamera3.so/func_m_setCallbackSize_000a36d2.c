/* Function: m_setCallbackSize   @   000a36d2 */
/* Signature: undefined __thiscall m_setCallbackSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setCallbackSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setCallbackSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f4c) = param_2;
  *(int *)(this + 0x7f48) = param_1;
  return;
}


