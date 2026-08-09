/* Function: m_setPictureSize   @   000a5f36 */
/* Signature: undefined __thiscall m_setPictureSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setPictureSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setPictureSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f24) = param_2;
  *(int *)(this + 0x7f20) = param_1;
  return;
}


