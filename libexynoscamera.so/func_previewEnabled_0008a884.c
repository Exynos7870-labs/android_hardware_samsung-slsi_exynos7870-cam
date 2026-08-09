/* Function: previewEnabled   @   0008a884 */
/* Signature: undefined __thiscall previewEnabled(ExynosCamera * this) */

/* android::ExynosCamera::previewEnabled() */

undefined1 __thiscall android::ExynosCamera::previewEnabled(ExynosCamera *this)

{
  undefined1 uVar1;
  int iVar2;
  
  __android_log_print(4,DAT_0008a8e8 + 0x8a8aa,"[CAM_ID(%d)][%s]-INFO(%s[%d]):m_previewEnabled=%d",
                      *(undefined4 *)(this + 0x68),this + 0x78,"previewEnabled",0x466,this[0x54]);
  if (((*(ExynosCamera1Parameters **)(this + 0x2c) == (ExynosCamera1Parameters *)0x0) ||
      (iVar2 = ExynosCamera1Parameters::getScalableSensorMode
                         (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar2 != 1)) ||
     (iVar2 = ExynosCameraScalableSensor::getMode((ExynosCameraScalableSensor *)(this + 0x9b4)),
     iVar2 != 1)) {
    uVar1 = 0;
    if (this[0x54] != (ExynosCamera)0x0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


