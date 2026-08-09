/* Function: startFaceDetection   @   0008b31c */
/* Signature: undefined __thiscall startFaceDetection(ExynosCamera * this) */

/* android::ExynosCamera::startFaceDetection() */

undefined4 __thiscall android::ExynosCamera::startFaceDetection(ExynosCamera *this)

{
  int iVar1;
  ExynosCameraActivityAutofocus *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (this[0x5c8] == (ExynosCamera)0x0) {
    iVar1 = ExynosCamera1Parameters::getFdEnable(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar1 == 0) {
      this_00 = (ExynosCameraActivityAutofocus *)
                ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
      iVar1 = ExynosCameraActivityAutofocus::setFaceDetection(this_00,true);
      if (iVar1 == 0) {
        __android_log_print(6,DAT_0008b464 + 0x8b3a8,DAT_0008b468 + 0x8b3aa,
                            *(undefined4 *)(this + 0x68),this + 0x78,"startFaceDetection",0x57f,1);
      }
      else {
        iVar1 = ExynosCameraActivityControl::getAutoFocusMode
                          ((ExynosCameraActivityControl *)this_00);
        if (((iVar1 == 0x100 || iVar1 == 0x40) &&
            (iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart(this_00), iVar1 == 1)) &&
           (iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus(this_00), iVar1 == 0)) {
          ExynosCameraActivityAutofocus::stopAutofocus(this_00);
          ExynosCameraActivityAutofocus::startAutofocus(this_00);
        }
      }
    }
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
    if (0 < iVar1) {
      uVar3 = *(undefined4 *)(this + 0x68);
      uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
      __android_log_print(6,DAT_0008b46c + 0x8b3e2,DAT_0008b470 + 0x8b3e4,uVar3,this + 0x78,
                          "startFaceDetection",0x592,uVar2);
      ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
    }
    this[0x5c8] = (ExynosCamera)0x1;
    iVar1 = android::Thread::isRunning();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(this + 0x9b0) + 0x1c))();
    }
  }
  else {
    __android_log_print(3,DAT_0008b424 + 0x8b33e,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):Face detection already started..",
                        *(undefined4 *)(this + 0x68),this + 0x78,"startFaceDetection");
  }
  return 1;
}


