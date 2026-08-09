/* Function: m_setHwPreviewSize   @   00090546 */
/* Signature: undefined __thiscall m_setHwPreviewSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setHwPreviewSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setHwPreviewSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x8014) = param_2;
  *(int *)(this + 0x8010) = param_1;
  return;
}


