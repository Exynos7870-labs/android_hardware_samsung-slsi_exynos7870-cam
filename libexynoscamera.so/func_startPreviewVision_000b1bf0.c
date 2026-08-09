/* Function: startPreviewVision   @   000b1bf0 */
/* Signature: undefined __thiscall startPreviewVision(ExynosCamera * this) */

/* android::ExynosCamera::startPreviewVision() */

int __thiscall android::ExynosCamera::startPreviewVision(ExynosCamera *this)

{
  int iVar1;
  ExynosCameraFrameFactoryVision *this_00;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  ExynosCamera *pEVar7;
  
  pEVar7 = this + 0x78;
  __android_log_print(4,DAT_000b1d60 + 0xb1c0a,DAT_000b1d64 + 0xb1c10,*(undefined4 *)(this + 0x68),
                      pEVar7,"startPreviewVision",0x170e);
  if (this[0xb50] == (ExynosCamera)0x0) {
    gettimeofday((timeval *)(this + 0xb40),(__timezone_ptr_t)0x0);
    iVar1 = DAT_000b1d6c;
    iVar4 = DAT_000b1d68 + 0xb1c32;
    this[0xb50] = (ExynosCamera)0x1;
    __android_log_print(3,iVar4,iVar1 + 0xb1c3c,*(undefined4 *)(this + 0x68),pEVar7,
                        "startPreviewVision",0x1716);
  }
  ExynosCameraFrameManager::start(*(ExynosCameraFrameManager **)(this + 0x348));
  ExynosCamera1Parameters::updateTpuParameters(*(ExynosCamera1Parameters **)(this + 0x2c));
  iVar1 = m_setVisionBuffers(this);
  if (iVar1 < 0) {
    uVar3 = 0x1725;
    uVar6 = *(undefined4 *)(this + 0x68);
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setVisionBuffers() fail";
    iVar4 = DAT_000b1d90 + 0xb1cf8;
  }
  else {
    if ((*(int *)(this + 0x70) != 1) && (iVar1 = m_setVisionCallbackBuffer(this), iVar1 < 0)) {
      __android_log_print(6,DAT_000b1d70 + 0xb1d1a,DAT_000b1d74 + 0xb1d20,
                          *(undefined4 *)(this + 0x68),pEVar7,"startPreviewVision",0x172f);
      return -0x26;
    }
    if (*(int *)(this + 0x60) == 0) {
      this_00 = operator_new(0x55ce4);
      piVar2 = (int *)ExynosCameraFrameFactoryVision::ExynosCameraFrameFactoryVision
                                (this_00,*(int *)(this + 0x6c),
                                 *(ExynosCamera1Parameters **)(this + 0x2c));
      *(int **)(this + 0x60) = piVar2;
      (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(this + 0x348));
      iVar1 = (**(code **)(**(int **)(this + 0x60) + 8))(*(int **)(this + 0x60),1);
      uVar6 = *(undefined4 *)(this + 0x68);
      if (iVar1 < 0) {
        uVar3 = 0x173a;
        iVar4 = DAT_000b1d88 + 0xb1d38;
        pcVar5 = (char *)(DAT_000b1d8c + 0xb1d3e);
        goto LAB_000b1d3c;
      }
      __android_log_print(3,DAT_000b1d78 + 0xb1cb6,DAT_000b1d7c + 0xb1cbc,uVar6,pEVar7,
                          "startPreviewVision");
    }
    ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),0);
    iVar1 = m_startVisionInternal(this);
    if (-1 < iVar1) {
      (**(code **)(**(int **)(this + 0xb04) + 0x20))(*(int **)(this + 0xb04),0,0);
      return 0;
    }
    uVar3 = 0x1744;
    uVar6 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_000b1d80 + 0xb1d06;
    pcVar5 = (char *)(DAT_000b1d84 + 0xb1d0c);
  }
LAB_000b1d3c:
  __android_log_print(6,iVar4,pcVar5,uVar6,pEVar7,"startPreviewVision",uVar3);
  return iVar1;
}


