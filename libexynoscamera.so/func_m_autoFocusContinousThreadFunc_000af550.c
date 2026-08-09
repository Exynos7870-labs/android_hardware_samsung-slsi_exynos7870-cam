/* Function: m_autoFocusContinousThreadFunc   @   000af550 */
/* Signature: undefined __thiscall m_autoFocusContinousThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_autoFocusContinousThreadFunc() */

void __thiscall android::ExynosCamera::m_autoFocusContinousThreadFunc(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ExynosCameraActivityAutofocus *pEVar5;
  ExynosCameraList<unsigned_int> *this_00;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_20;
  int local_1c;
  
  this_00 = (ExynosCameraList<unsigned_int> *)(this + 0x2e0);
  local_1c = **(int **)(DAT_000af75c + 0xaf564);
  local_20 = 0;
  iVar1 = ExynosCameraList<unsigned_int>::waitAndPopProcessQ(this_00,&local_20);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    if (iVar1 < 0) {
      if (iVar1 == -0x6e) {
        uVar2 = 5;
        iVar4 = DAT_000af7ac + 0xaf6b0;
        iVar1 = DAT_000af7a8 + 0xaf6b4;
      }
      else {
        iVar1 = DAT_000af7a0 + 0xaf6c4;
        iVar4 = DAT_000af7a4 + 0xaf6c6;
        uVar2 = 6;
      }
      __android_log_print(uVar2,iVar1,iVar4,*(undefined4 *)(this + 0x68),this + 0x78,
                          "m_autoFocusContinousThreadFunc");
    }
    else {
      uVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ(this_00);
      if (1 < uVar3) {
        uVar8 = uVar3;
        do {
          ExynosCameraList<unsigned_int>::popProcessQ(this_00,&local_20);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        __android_log_print(3,DAT_000af788 + 0xaf5e4,DAT_000af78c + 0xaf5e6,
                            *(undefined4 *)(this + 0x68),this + 0x78,
                            "m_autoFocusContinousThreadFunc",0xe7e,uVar3,local_20);
      }
      if (this[0x2d5] == (ExynosCamera)0x0) {
        iVar1 = ExynosCamera1Parameters::getSamsungCamera
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
        if (iVar1 == 1) {
          if (iVar4 == 0x40) {
            pEVar5 = (ExynosCameraActivityAutofocus *)
                     ExynosCameraScalableSensor::getMode
                               (*(ExynosCameraScalableSensor **)(this + 0x5c));
            puVar6 = (uint *)(DAT_000af790 + 0xaf61c);
            uVar10 = *puVar6;
            uVar8 = ExynosCameraActivityControl::getCAFResult
                              (*(ExynosCameraActivityControl **)(this + 0x5c));
            uVar3 = uVar8;
            if (uVar8 == 3) {
              uVar3 = 4;
            }
            if (1 < uVar10) {
              uVar3 = uVar8;
            }
            *puVar6 = uVar3;
            if (*(int *)(this + 0x184) != 0) {
              iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                                (*(ExynosCamera1Parameters **)(this + 0x2c),4);
              uVar2 = 1;
              if (uVar10 == uVar8 || iVar1 == 0) goto LAB_000af6cc;
              uVar9 = *(undefined4 *)(this + 0x68);
              puVar7 = (undefined4 *)(DAT_000af794 + 0xaf65a);
              uVar11 = *puVar7;
              uVar2 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
              __android_log_print(3,DAT_000af798 + 0xaf678,DAT_000af79c + 0xaf67a,uVar9,this + 0x78,
                                  "m_autoFocusContinousThreadFunc",uVar11,uVar2);
              (**(code **)(this + 0x184))(4,*puVar7,0,*(undefined4 *)(this + 0x194));
              ExynosCameraActivityAutofocus::displayAFStatus(pEVar5);
            }
          }
        }
        else if ((iVar4 == 0x40) ||
                (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))(), iVar1 == 0x20)) {
          pEVar5 = (ExynosCameraActivityAutofocus *)
                   ExynosCameraScalableSensor::getMode
                             (*(ExynosCameraScalableSensor **)(this + 0x5c));
          uVar3 = ExynosCameraActivityAutofocus::getAfInMotionResult(pEVar5);
          iVar1 = ExynosCameraActivityControl::getCAFResult
                            (*(ExynosCameraActivityControl **)(this + 0x5c));
          ExynosCameraActivityAutofocus::setAfInMotionResult(pEVar5,iVar1 == 3);
          if (*(int *)(this + 0x184) != 0) {
            iVar4 = ExynosCamera1Parameters::msgTypeEnabled
                              (*(ExynosCamera1Parameters **)(this + 0x2c),0x800);
            uVar2 = 1;
            if ((uVar3 == (iVar1 == 3)) || (iVar4 != 1)) goto LAB_000af6cc;
            (**(code **)(this + 0x184))(0x800,iVar1 == 3,0,*(undefined4 *)(this + 0x194));
          }
        }
      }
    }
    uVar2 = 1;
  }
  else {
    __android_log_print(4,DAT_000af780 + 0xaf598,DAT_000af784 + 0xaf59a,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_autoFocusContinousThreadFunc",0xe6b,1);
    uVar2 = 0;
  }
LAB_000af6cc:
  if (**(int **)(DAT_000af7b0 + 0xaf6d4) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


