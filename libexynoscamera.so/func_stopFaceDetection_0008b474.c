/* Function: stopFaceDetection   @   0008b474 */
/* Signature: undefined __thiscall stopFaceDetection(ExynosCamera * this) */

/* android::ExynosCamera::stopFaceDetection() */

undefined4 __thiscall android::ExynosCamera::stopFaceDetection(ExynosCamera *this)

{
  ExynosCameraActivityAutofocus *this_00;
  int iVar1;
  
  if (this[0x5c8] == (ExynosCamera)0x0) {
    __android_log_print(3,DAT_0008b530 + 0x8b4dc,DAT_0008b534 + 0x8b4de,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"stopFaceDetection",0x5a7);
  }
  else {
    this_00 = (ExynosCameraActivityAutofocus *)
              ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
    iVar1 = ExynosCameraActivityAutofocus::setFaceDetection(this_00,false);
    if (iVar1 == 0) {
      __android_log_print(6,DAT_0008b528 + 0x8b500,DAT_0008b52c + 0x8b502,
                          *(undefined4 *)(this + 0x68),this + 0x78,"stopFaceDetection",0x5ae,0);
    }
    else {
      iVar1 = ExynosCameraActivityControl::getAutoFocusMode((ExynosCameraActivityControl *)this_00);
      if (((iVar1 == 0x100 || iVar1 == 0x40) &&
          (iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart(this_00), iVar1 == 1)) &&
         (iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus(this_00), iVar1 == 0)) {
        ExynosCameraActivityAutofocus::stopAutofocus(this_00);
        ExynosCameraActivityAutofocus::startAutofocus(this_00);
      }
    }
    this[0x5c8] = (ExynosCamera)0x0;
  }
  return 1;
}


