/* Function: m_setPictureSize   @   00093ed2 */
/* Signature: undefined __thiscall m_setPictureSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setPictureSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setPictureSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7fac) = param_2;
  *(int *)(this + 0x7fa8) = param_1;
  return;
}


