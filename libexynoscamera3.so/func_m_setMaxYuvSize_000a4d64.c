/* Function: m_setMaxYuvSize   @   000a4d64 */
/* Signature: undefined __thiscall m_setMaxYuvSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setMaxYuvSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setMaxYuvSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f7c) = param_2;
  *(int *)(this + 0x7f78) = param_1;
  return;
}


