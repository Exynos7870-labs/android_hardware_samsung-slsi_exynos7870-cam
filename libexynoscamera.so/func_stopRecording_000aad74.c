/* Function: stopRecording   @   000aad74 */
/* Signature: undefined __thiscall stopRecording(ExynosCamera * this) */

/* android::ExynosCamera::stopRecording() */

void __thiscall android::ExynosCamera::stopRecording(ExynosCamera *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraActivityAutofocus *this_00;
  ExynosCameraActivityFlash *this_01;
  
  __android_log_print(4,DAT_000aae4c + 0xaad8e,DAT_000aae50 + 0xaad94,*(undefined4 *)(this + 0x68),
                      this + 0x78,"stopRecording",0x298);
  if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
     (iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c)),
     iVar2 == 1)) {
    iVar2 = DAT_000aae54 + 0xaae20;
    __android_log_print(5,iVar2,DAT_000aae58 + 0xaae26,*(undefined4 *)(this + 0x68),this + 0x78,
                        "stopRecording",0x29c);
                    /* WARNING: Subroutine does not return */
    __android_log_assert(0,iVar2,DAT_000aae5c + 0xaae38);
  }
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
  this_01 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  *(undefined4 *)(this + 0xad8) = 0;
  iVar2 = m_getRecordingEnabled(this);
  if (iVar2 != 1) {
    return;
  }
  m_setRecordingEnabled(this,false);
  if (*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) {
    ExynosCamera1Parameters::setRecordingRunning(*(ExynosCamera1Parameters **)(this + 0x2c),false);
  }
  m_stopRecordingInternal(this);
  if (*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) {
    bVar1 = (bool)ExynosCamera1Parameters::getFaceDetectionMode
                            (*(ExynosCamera1Parameters **)(this + 0x2c),false);
    m_startFaceDetection(this,bVar1);
  }
  ExynosCameraActivityAutofocus::setRecordingHint(this_00,false);
  ExynosCameraActivityFlash::setRecordingHint(this_01,false);
                    /* WARNING: Could not recover jumptable at 0x000cc340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc344 + 0xcc348))(this_01,0);
  return;
}


