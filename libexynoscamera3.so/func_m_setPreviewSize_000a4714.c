/* Function: m_setPreviewSize   @   000a4714 */
/* Signature: undefined __thiscall m_setPreviewSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setPreviewSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setPreviewSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f14) = param_2;
  *(int *)(this + 0x7f10) = param_1;
  return;
}


