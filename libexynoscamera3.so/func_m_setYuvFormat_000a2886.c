/* Function: m_setYuvFormat   @   000a2886 */
/* Signature: undefined __thiscall m_setYuvFormat(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setYuvFormat(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setYuvFormat
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + param_2 * 4 + 0x7f6c) = param_1;
  return;
}


