/* Function: m_setWhiteBalanceMode   @   000a7070 */
/* Signature: undefined __thiscall m_setWhiteBalanceMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setWhiteBalanceMode(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_setWhiteBalanceMode(ExynosCamera3Parameters *this,int param_1)

{
  ExynosCameraActivityFlash *pEVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x10) {
    uVar2 = 2;
    switch(param_1) {
    case 1:
      break;
    case 2:
      uVar2 = 3;
      break;
    default:
switchD_000a7082_caseD_3:
      __android_log_print(6,DAT_000a711c + 0xa70fa,"[CAM_ID(%d)][%s]-ERR(%s):Unsupported value(%d)",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"m_setWhiteBalanceMode",param_1);
      return 0xffffffea;
    case 4:
      uVar2 = 4;
      break;
    case 8:
      uVar2 = 5;
    }
  }
  else if (param_1 < 0x40) {
    if (param_1 == 0x10) {
      uVar2 = 6;
    }
    else {
      if (param_1 != 0x20) goto switchD_000a7082_caseD_3;
      uVar2 = 7;
    }
  }
  else if (param_1 == 0x40) {
    uVar2 = 8;
  }
  else {
    if (param_1 != 0x80) goto switchD_000a7082_caseD_3;
    uVar2 = 9;
  }
  *(int *)(this + 0x8020) = param_1;
  setMetaCtlAwbMode(this + 0x120,uVar2);
  pEVar1 = (ExynosCameraActivityFlash *)
           ExynosCamera3RequestResult::getFrameCount
                     (*(ExynosCamera3RequestResult **)(this + 0x8380));
  ExynosCameraActivityFlash::setFlashWhiteBalance(pEVar1,uVar2);
  return 0;
}


