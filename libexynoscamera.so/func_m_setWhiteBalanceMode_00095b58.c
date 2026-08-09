/* Function: m_setWhiteBalanceMode   @   00095b58 */
/* Signature: undefined __thiscall m_setWhiteBalanceMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setWhiteBalanceMode(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_setWhiteBalanceMode(ExynosCamera1Parameters *this,int param_1)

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
switchD_00095b6a_caseD_3:
      __android_log_print(6,DAT_00095c04 + 0x95be4,"[CAM_ID(%d)][%s]-ERR(%s):Unsupported value(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x90,"m_setWhiteBalanceMode",param_1);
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
      if (param_1 != 0x20) goto switchD_00095b6a_caseD_3;
      uVar2 = 7;
    }
  }
  else if (param_1 == 0x40) {
    uVar2 = 8;
  }
  else {
    if (param_1 != 0x80) goto switchD_00095b6a_caseD_3;
    uVar2 = 9;
  }
  *(int *)(this + 0x80a8) = param_1;
  setMetaCtlAwbMode(this + 0x1a8,uVar2);
  pEVar1 = (ExynosCameraActivityFlash *)
           ExynosCameraActivityControl::getFlashMgr
                     (*(ExynosCameraActivityControl **)(this + 0x8408));
  ExynosCameraActivityFlash::setFlashWhiteBalance(pEVar1,uVar2);
  return 0;
}


