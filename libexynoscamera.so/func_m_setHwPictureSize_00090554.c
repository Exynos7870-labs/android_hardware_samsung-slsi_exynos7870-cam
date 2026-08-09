/* Function: m_setHwPictureSize   @   00090554 */
/* Signature: undefined __thiscall m_setHwPictureSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setHwPictureSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setHwPictureSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x8020) = param_2;
  *(int *)(this + 0x801c) = param_1;
  return;
}


