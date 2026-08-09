/* Function: m_getUniOrientationMode   @   000bb3d0 */
/* Signature: undefined __thiscall m_getUniOrientationMode(ExynosCamera * this) */

/* android::ExynosCamera::m_getUniOrientationMode() */

undefined4 __thiscall android::ExynosCamera::m_getUniOrientationMode(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = getCameraId(this);
  iVar2 = ExynosCamera1Parameters::getBnsScaleRatio(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar1 == 1) {
    if (iVar2 < 0xb4) {
      if (iVar2 == 0) {
        return 3;
      }
      if (iVar2 == 0x5a) {
        return 2;
      }
    }
    else if (iVar2 == 0xb4) {
      return 1;
    }
  }
  else if (iVar2 < 0xb4) {
    if (iVar2 == 0) {
      return 3;
    }
  }
  else {
    if (iVar2 == 0xb4) {
      return 1;
    }
    if (iVar2 == 0x10e) {
      return 2;
    }
  }
  return 0;
}


