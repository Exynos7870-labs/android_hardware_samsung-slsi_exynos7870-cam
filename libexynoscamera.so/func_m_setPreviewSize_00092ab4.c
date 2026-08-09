/* Function: m_setPreviewSize   @   00092ab4 */
/* Signature: undefined __thiscall m_setPreviewSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setPreviewSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setPreviewSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f9c) = param_2;
  *(int *)(this + 0x7f98) = param_1;
  return;
}


