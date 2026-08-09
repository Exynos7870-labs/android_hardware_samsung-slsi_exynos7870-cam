/* Function: m_setThumbnailSize   @   000944ba */
/* Signature: undefined __thiscall m_setThumbnailSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setThumbnailSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setThumbnailSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x8058) = param_2;
  *(int *)(this + 0x8054) = param_1;
  return;
}


