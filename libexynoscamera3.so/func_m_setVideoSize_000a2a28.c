/* Function: m_setVideoSize   @   000a2a28 */
/* Signature: undefined __thiscall m_setVideoSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setVideoSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setVideoSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f34) = param_2;
  *(int *)(this + 0x7f30) = param_1;
  return;
}


