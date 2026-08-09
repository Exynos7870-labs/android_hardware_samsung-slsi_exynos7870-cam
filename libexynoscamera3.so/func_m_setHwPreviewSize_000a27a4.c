/* Function: m_setHwPreviewSize   @   000a27a4 */
/* Signature: undefined __thiscall m_setHwPreviewSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setHwPreviewSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setHwPreviewSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f8c) = param_2;
  *(int *)(this + 0x7f88) = param_1;
  return;
}


