/* Function: autoFocus   @   0008e2c4 */
/* Signature: undefined __thiscall autoFocus(ExynosCameraActivityControl * this, int param_1, int param_2) */

/* android::ExynosCameraActivityControl::autoFocus(int, int) */

undefined4 __thiscall
android::ExynosCameraActivityControl::autoFocus
          (ExynosCameraActivityControl *this,int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ExynosCameraActivityAutofocus *this_00;
  int iVar6;
  int iVar7;
  ExynosCameraActivityControl *pEVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_2 == 0) {
    ExynosCameraActivityFlash::updateAeState(*(ExynosCameraActivityFlash **)(this + 0xc));
  }
  uVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                    (*(ExynosCameraActivityFlash **)(this + 0xc));
  __android_log_print(3,DAT_0008e4f4 + 0x8e2f0,"DEBUG(%s[%d]):NeedCaptureFlash=%d","autoFocus",0x4f,
                      uVar2);
  iVar3 = ExynosCameraActivityFlash::getNeedCaptureFlash
                    (*(ExynosCameraActivityFlash **)(this + 0xc));
  if ((iVar3 == 1) && (iVar3 = startPreFlash(this,*(int *)(this + 0x1c)), iVar3 != 0)) {
    __android_log_print(6,DAT_0008e528 + 0x8e312,"ERR(%s[%d]):start Pre-flash Fail","autoFocus",0x53
                        ,uVar2);
  }
  if (param_2 == 1) {
    uVar4 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8));
    __android_log_print(3,DAT_0008e57c + 0x8e33c,"DEBUG(%s[%d]):newfocusMode=%d","autoFocus",0x60,1)
    ;
switchD_0008e36e_caseD_1:
    uVar9 = 0x80;
    uVar10 = 1;
    if (this[5] == (ExynosCameraActivityControl)0x0) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = *(uint *)(this + 0x1c);
    uVar4 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8));
    uVar5 = uVar9;
    __android_log_print(3,DAT_0008e550 + 0x8e35a,"DEBUG(%s[%d]):newfocusMode=%d","autoFocus",0x60,
                        uVar9);
    uVar10 = uVar9;
    if ((int)uVar9 < 0x20) {
      switch(uVar9) {
      case 1:
        goto switchD_0008e36e_caseD_1;
      case 2:
      case 4:
      case 8:
        break;
      case 3:
      case 5:
      case 6:
      case 7:
switchD_0008e36e_caseD_3:
        __android_log_print(6,DAT_0008e574 + 0x8e4ea,DAT_0008e578 + 0x8e4ee,"autoFocus",uVar9,uVar5)
        ;
        return 0;
      default:
        if (uVar9 != 0x10) goto switchD_0008e36e_caseD_3;
      }
    }
    else if ((int)uVar9 < 0x80) {
      if ((uVar9 != 0x20) && (uVar9 != 0x40)) goto switchD_0008e36e_caseD_3;
    }
    else if (uVar9 != 0x80 && uVar9 != 0x100) goto switchD_0008e36e_caseD_3;
  }
  pEVar8 = this + 8;
  if (uVar10 == param_1) {
    uVar5 = uVar9 & 0x1ff;
    if ((((0x18 < uVar5 - 8) || ((1 << (uVar5 - 8 & 0xff) & 0x1000101U) == 0)) && (uVar5 != 0x100))
       && (uVar5 != 0x40)) goto LAB_0008e3d8;
    bVar1 = true;
  }
  else {
LAB_0008e3d8:
    bVar1 = false;
  }
  uVar5 = uVar9 & 0x1ff;
  if (((uVar5 - 8 < 0x19) && ((1 << (uVar5 - 8 & 0xff) & 0x1000101U) != 0)) ||
     (uVar5 == 0x40 || uVar5 == 0x100)) {
    this_00 = *(ExynosCameraActivityAutofocus **)pEVar8;
LAB_0008e408:
    ExynosCameraActivityAutofocus::setAutofocusMode(this_00,uVar9);
    if (uVar5 < 0x20) {
      uVar2 = 0;
      if ((uVar5 == 8) || (uVar5 == 0x10)) goto LAB_0008e4ba;
    }
    else if ((uVar5 == 0x20 || uVar5 == 0x100) || (uVar5 == 0x40)) {
      iVar6 = ExynosCameraActivityAutofocus::getCurrentState
                        (*(ExynosCameraActivityAutofocus **)pEVar8);
      iVar7 = ExynosCameraActivityAutofocus::flagLockAutofocus
                        (*(ExynosCameraActivityAutofocus **)pEVar8);
      iVar3 = iVar6;
      if (iVar7 != 0) {
        iVar3 = 3;
      }
      if (iVar6 == 2) {
        iVar3 = iVar6;
      }
      if (iVar3 == 2) {
        uVar2 = 1;
        goto LAB_0008e4ba;
      }
      if (iVar3 == 3) {
        uVar2 = 0;
        goto LAB_0008e4ba;
      }
    }
  }
  else {
    if (((uVar4 - 8 < 0x19) && ((1 << (uVar4 - 8 & 0xff) & 0x1000101U) != 0)) ||
       ((uVar4 == 0x40 || uVar4 == 0x100 || (uVar4 != uVar9)))) {
      this_00 = *(ExynosCameraActivityAutofocus **)pEVar8;
    }
    else {
      iVar3 = ExynosCameraActivityAutofocus::getCurrentState
                        (*(ExynosCameraActivityAutofocus **)pEVar8);
      this_00 = *(ExynosCameraActivityAutofocus **)pEVar8;
      if (iVar3 == 1) goto LAB_0008e408;
    }
    iVar3 = ExynosCameraActivityAutofocus::flagAutofocusStart(this_00);
    if (iVar3 == 1) {
      ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)pEVar8);
    }
    ExynosCameraActivityAutofocus::setAutofocusMode(*(ExynosCameraActivityAutofocus **)pEVar8,uVar9)
    ;
    ExynosCameraActivityAutofocus::startAutofocus(*(ExynosCameraActivityAutofocus **)pEVar8);
  }
  uVar2 = ExynosCameraActivityAutofocus::getAutofocusResult
                    (*(ExynosCameraActivityAutofocus **)pEVar8,bVar1,false,0);
LAB_0008e4ba:
  if (bVar1 != false) {
    ExynosCameraActivityAutofocus::lockAutofocus(*(ExynosCameraActivityAutofocus **)pEVar8);
  }
  stopPreFlash(this);
  return uVar2;
}


