/* Function: m_setVideoSize   @   00090718 */
/* Signature: undefined __thiscall m_setVideoSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setVideoSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setVideoSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7fbc) = param_2;
  *(int *)(this + 0x7fb8) = param_1;
  return;
}


