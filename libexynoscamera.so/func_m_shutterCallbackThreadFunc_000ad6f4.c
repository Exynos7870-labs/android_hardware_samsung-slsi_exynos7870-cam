/* Function: m_shutterCallbackThreadFunc   @   000ad6f4 */
/* Signature: undefined __thiscall m_shutterCallbackThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_shutterCallbackThreadFunc() */

undefined4 __thiscall android::ExynosCamera::m_shutterCallbackThreadFunc(ExynosCamera *this)

{
  ExynosCameraActivitySpecialCapture *this_00;
  undefined4 uVar1;
  ExynosCamera *pEVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  pEVar2 = this + 0x78;
  __android_log_print(4,DAT_000ad7e8 + 0xad712,DAT_000ad7ec + 0xad718,*(undefined4 *)(this + 0x68),
                      pEVar2,"m_shutterCallbackThreadFunc",0x87f);
  if (this[0x58] != (ExynosCamera)0x0) {
    iVar5 = DAT_000ad7f0 + 0xad734;
    __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d]):shutter callback wait start",
                        *(undefined4 *)(this + 0x68),pEVar2,"m_shutterCallbackThreadFunc",0x884);
    this_00 = (ExynosCameraActivitySpecialCapture *)
              ExynosCameraBufferManager::getAllocatedBufferCount
                        (*(ExynosCameraBufferManager **)(this + 0x5c));
    ExynosCameraActivitySpecialCapture::waitShutterCallback(this_00);
    uVar3 = *(undefined4 *)(this + 0x68);
    uVar1 = ExynosCameraActivitySpecialCapture::getOISCaptureFcount(this_00);
    __android_log_print(3,iVar5,DAT_000ad830 + 0xad764,uVar3,pEVar2,"m_shutterCallbackThreadFunc",
                        0x887,uVar1);
  }
  iVar5 = ExynosCamera1Parameters::msgTypeEnabled(*(ExynosCamera1Parameters **)(this + 0x2c),2);
  if (iVar5 == 1) {
    iVar5 = DAT_000ad834 + 0xad788;
    __android_log_print(4,iVar5,DAT_000ad838 + 0xad78e,*(undefined4 *)(this + 0x68),pEVar2,
                        "m_shutterCallbackThreadFunc",0x88c);
    pcVar4 = *(code **)(this + 0x184);
    uVar1 = ExynosCamera1Parameters::getSeriesShotDuration
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    (*pcVar4)(2,uVar1,0,*(undefined4 *)(this + 0x194));
    __android_log_print(4,iVar5,DAT_000ad83c + 0xad7be,*(undefined4 *)(this + 0x68),pEVar2,
                        "m_shutterCallbackThreadFunc",0x892);
  }
  return 0;
}


