/* Function: m_autoFocusThreadFunc   @   000af264 */
/* Signature: undefined __thiscall m_autoFocusThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_autoFocusThreadFunc() */

undefined4 __thiscall android::ExynosCamera::m_autoFocusThreadFunc(ExynosCamera *this)

{
  ExynosCameraActivityAutofocus *this_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  pthread_mutex_t *__mutex;
  ExynosCamera *pEVar6;
  undefined4 uVar7;
  
  pEVar6 = this + 0x78;
  uVar7 = 0xdef;
  __android_log_print(4,DAT_000af4a8 + 0xaf282,DAT_000af4ac + 0xaf288,*(undefined4 *)(this + 0x68),
                      pEVar6,"m_autoFocusThreadFunc",0xdef);
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
  iVar1 = getCameraId(this);
  if (iVar1 == 1) {
    iVar1 = ExynosCamera1Parameters::msgTypeEnabled(*(ExynosCamera1Parameters **)(this + 0x2c),4);
    if (iVar1 == 1) {
      uVar5 = *(undefined4 *)(this + 0x68);
      if (*(int *)(this + 0x184) != 0) {
        __android_log_print(3,DAT_000af540 + 0xaf2c2,DAT_000af544 + 0xaf2c8,uVar5,pEVar6,
                            "m_autoFocusThreadFunc",uVar7);
        (**(code **)(this + 0x184))(4,1,0,*(undefined4 *)(this + 0x194));
        return 0;
      }
      iVar1 = DAT_000af548 + 0xaf3de;
      iVar4 = DAT_000af54c + 0xaf3e4;
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000af538 + 0xaf2fe;
      iVar4 = DAT_000af53c + 0xaf304;
    }
    uVar7 = 3;
  }
  else {
    if (*(int *)(this + 0x2d8) == 1) {
      iVar1 = 1;
      if (*(int *)(this + 0x184) != 0) {
        m_autoFocusResetNotify(this,1);
      }
    }
    else if (*(int *)(this + 0x2d8) == 0) {
      iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
    }
    else {
      iVar1 = 0;
    }
    __mutex = (pthread_mutex_t *)(this + 0x2c4);
    pthread_mutex_lock(__mutex);
    if (this[0x2d4] == (ExynosCamera)0x0) {
      this[0x2d5] = (ExynosCamera)0x1;
      uVar7 = ExynosCameraActivityControl::autoFocus
                        (*(ExynosCameraActivityControl **)(this + 0x5c),iVar1,*(int *)(this + 0x2d8)
                        );
      if ((this[0x2d5] != (ExynosCamera)0x0) &&
         (iVar4 = ExynosCamera1Parameters::msgTypeEnabled
                            (*(ExynosCamera1Parameters **)(this + 0x2c),4), iVar4 == 1)) {
        if (*(int *)(this + 0x184) == 0) {
          __android_log_print(3,DAT_000af4ec + 0xaf3fc,
                              "[CAM_ID(%d)][%s]-DEBUG(%s):m_notifyCb is NULL mode(%d)",
                              *(undefined4 *)(this + 0x68),pEVar6,"m_autoFocusThreadFunc",iVar1);
        }
        else {
          iVar4 = ExynosCamera1Parameters::getSamsungCamera
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if ((iVar1 == 0x40 && iVar4 == 1) &&
             (iVar4 = ExynosCameraActivityControl::getCAFResult
                                (*(ExynosCameraActivityControl **)(this + 0x5c)), iVar4 == 2)) {
            uVar7 = 2;
          }
          __android_log_print(3,DAT_000af4e4 + 0xaf3ac,DAT_000af4e8 + 0xaf3ae,
                              *(undefined4 *)(this + 0x68),pEVar6,"m_autoFocusThreadFunc",uVar7,
                              iVar1);
          pthread_mutex_unlock(__mutex);
          (**(code **)(this + 0x184))(4,uVar7,0,*(undefined4 *)(this + 0x194));
          pthread_mutex_lock(__mutex);
        }
      }
      ExynosCameraActivityAutofocus::displayAFStatus(this_00);
      this[0x2d5] = (ExynosCamera)0x0;
      if (iVar1 == 0x40 || iVar1 == 0x20) {
        uVar2 = ExynosCameraActivityAutofocus::getAfInMotionResult(this_00);
        ExynosCameraActivityAutofocus::setAfInMotionResult(this_00,false);
        if ((*(int *)(this + 0x184) != 0) &&
           (uVar3 = ExynosCamera1Parameters::msgTypeEnabled
                              (*(ExynosCamera1Parameters **)(this + 0x2c),0x800),
           (uVar3 & uVar2) == 1)) {
          uVar5 = *(undefined4 *)(this + 0x68);
          uVar7 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
          __android_log_print(3,DAT_000af528 + 0xaf46c,DAT_000af52c + 0xaf462,uVar5,pEVar6,
                              "m_autoFocusThreadFunc",0,uVar7);
          pthread_mutex_unlock(__mutex);
          (**(code **)(this + 0x184))(0x800,0,0,*(undefined4 *)(this + 0x194));
          pthread_mutex_lock(__mutex);
        }
      }
    }
    else {
      __android_log_print(3,DAT_000af4b0 + 0xaf338,"[CAM_ID(%d)][%s]-DEBUG(%s):exiting on request",
                          *(undefined4 *)(this + 0x68),pEVar6,"m_autoFocusThreadFunc");
    }
    pthread_mutex_unlock(__mutex);
    uVar7 = 4;
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000af530 + 0xaf350;
    iVar4 = DAT_000af534 + 0xaf352;
  }
  __android_log_print(uVar7,iVar1,iVar4,uVar5,pEVar6,"m_autoFocusThreadFunc");
  return 0;
}


