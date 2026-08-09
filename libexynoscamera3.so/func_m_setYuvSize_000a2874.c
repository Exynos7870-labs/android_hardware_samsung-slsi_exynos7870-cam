/* Function: m_setYuvSize   @   000a2874 */
/* Signature: undefined __thiscall m_setYuvSize(ExynosCamera3Parameters * this, int param_1, int param_2, int param_3) */

/* android::ExynosCamera3Parameters::m_setYuvSize(int, int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setYuvSize
          (ExynosCamera3Parameters *this,int param_1,int param_2,int param_3)

{
  *(int *)(this + param_3 * 4 + 0x7f60) = param_2;
  *(int *)(this + param_3 * 4 + 0x7f54) = param_1;
  return;
}


