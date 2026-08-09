/* Function: m_setHwPictureSize   @   000a2892 */
/* Signature: undefined __thiscall m_setHwPictureSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setHwPictureSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setHwPictureSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f98) = param_2;
  *(int *)(this + 0x7f94) = param_1;
  return;
}


