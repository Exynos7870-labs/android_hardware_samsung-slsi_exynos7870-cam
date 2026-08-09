/* Function: m_setThumbnailSize   @   000a63b4 */
/* Signature: undefined __thiscall m_setThumbnailSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setThumbnailSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setThumbnailSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7fd0) = param_2;
  *(int *)(this + 0x7fcc) = param_1;
  return;
}


