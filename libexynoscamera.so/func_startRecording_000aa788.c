/* Function: startRecording   @   000aa788 */
/* Signature: undefined __thiscall startRecording(ExynosCamera * this) */

/* android::ExynosCamera::startRecording() */

int __thiscall android::ExynosCamera::startRecording(ExynosCamera *this)

{
  int iVar1;
  ExynosCameraActivityAutofocus *this_00;
  ExynosCameraActivityFlash *this_01;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  ExynosCamera *pEVar6;
  int iVar7;
  undefined4 uVar8;
  
  pEVar6 = this + 0x78;
  __android_log_print(4,DAT_000aa928 + 0xaa7a6,DAT_000aa92c + 0xaa7ac,*(undefined4 *)(this + 0x68),
                      pEVar6,"startRecording",0x217);
  if (*(ExynosCamera1Parameters **)(this + 0x2c) == (ExynosCamera1Parameters *)0x0) {
    uVar8 = 0x224;
    uVar4 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000aa99c + 0xaa802;
  }
  else {
    iVar1 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar1 == 1) {
      iVar1 = DAT_000aa990 + 0xaa8fc;
      __android_log_print(5,iVar1,DAT_000aa994 + 0xaa902,*(undefined4 *)(this + 0x68),pEVar6,
                          "startRecording",0x21e);
                    /* WARNING: Subroutine does not return */
      __android_log_assert(0,iVar1,DAT_000aa998 + 0xaa914);
    }
    this_00 = (ExynosCameraActivityAutofocus *)
              ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
    this_01 = (ExynosCameraActivityFlash *)
              ExynosCameraActivityControl::getFlashMgr
                        (*(ExynosCameraActivityControl **)(this + 0x5c));
    ExynosCameraActivityFlash::setCaptureStatus(this_01,false);
    iVar1 = m_getRecordingEnabled(this);
    if (iVar1 == 1) {
      uVar4 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000aa988 + 0xaa7ee;
      pcVar3 = (char *)(DAT_000aa98c + 0xaa7f4);
      uVar8 = 0x22e;
      goto LAB_000aa8ca;
    }
    if (*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) {
      iVar1 = ExynosCamera1Parameters::getFaceDetectionMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c),true);
      if (iVar1 == 0) {
        m_startFaceDetection(this,false);
      }
      iVar1 = m_startRecordingInternal(this);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_000aa938 + 0xaa8e8,"[CAM_ID(%d)][%s]-ERR",
                            *(undefined4 *)(this + 0x68),pEVar6);
        return iVar1;
      }
      *(undefined4 *)(this + 0xb28) = 0;
      *(undefined4 *)(this + 0x360) = 0;
      *(undefined4 *)(this + 0x364) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(this + 0x368) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(this + 0x36c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
      if ((*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) &&
         (iVar1 = ExynosCamera1Parameters::getFrameSkipCount
                            (*(ExynosCamera1Parameters **)(this + 0x2c)), 0 < iVar1)) {
        iVar7 = DAT_000aa930 + 0xaa85c;
        iVar5 = DAT_000aa934 + 0xaa85e;
        iVar1 = 0;
        do {
          usleep(33000);
          __android_log_print(4,iVar7,iVar5,*(undefined4 *)(this + 0x68),pEVar6,"startRecording",
                              0x287,*(undefined4 *)(this + 0x344),iVar1 + 1);
          iVar2 = ExynosCamera1Parameters::getFrameSkipCount
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (1 < iVar1) break;
          iVar1 = iVar1 + 1;
        } while (0 < iVar2);
      }
      m_setRecordingEnabled(this,true);
      if (*(ExynosCamera1Parameters **)(this + 0x2c) != (ExynosCamera1Parameters *)0x0) {
        ExynosCamera1Parameters::setRecordingRunning
                  (*(ExynosCamera1Parameters **)(this + 0x2c),true);
      }
      ExynosCameraActivityAutofocus::setRecordingHint(this_00,true);
      ExynosCameraActivityFlash::setRecordingHint(this_01,true);
      return 0;
    }
    uVar8 = 0x23a;
    uVar4 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000aa954 + 0xaa8c8;
  }
  pcVar3 = "[CAM_ID(%d)][%s]-(%s[%d]):m_parameters is NULL";
LAB_000aa8ca:
  __android_log_print(5,iVar1,pcVar3,uVar4,pEVar6,"startRecording",uVar8);
  return -0x26;
}


