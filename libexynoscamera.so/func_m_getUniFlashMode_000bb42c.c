/* Function: m_getUniFlashMode   @   000bb42c */
/* Signature: undefined __thiscall m_getUniFlashMode(ExynosCamera * this) */

/* android::ExynosCamera::m_getUniFlashMode() */

undefined1 __thiscall android::ExynosCamera::m_getUniFlashMode(ExynosCamera *this)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = ExynosCamera1Parameters::getFlashMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  uVar2 = iVar1 == 2;
  if (iVar1 == 4) {
    uVar2 = 2;
  }
  return uVar2;
}


