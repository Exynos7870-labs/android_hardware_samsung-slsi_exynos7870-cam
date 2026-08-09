/* Function: initilizeDevice   @   00094750 */
/* Signature: undefined __thiscall initilizeDevice(ExynosCamera3 * this, camera3_callback_ops * param_1) */

/* android::ExynosCamera3::initilizeDevice(camera3_callback_ops const*) */

uint __thiscall
android::ExynosCamera3::initilizeDevice(ExynosCamera3 *this,camera3_callback_ops *param_1)

{
  int iVar1;
  ExynosCameraFrameSelector *pEVar2;
  undefined4 uVar3;
  uint uVar4;
  ExynosCameraBufferManager *pEVar5;
  ExynosCamera3 *pEVar6;
  
  pEVar6 = this + 0x8c;
  __android_log_print(3,DAT_000948bc + 0x94774,DAT_000948c0 + 0x94776,*(undefined4 *)(this + 0x88),
                      pEVar6,"initilizeDevice",0x430);
  ExynosCameraRequestManager::setCallbackOps(*(ExynosCameraRequestManager **)(this + 4),param_1);
  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  if (iVar1 == 1) {
    iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if ((iVar1 == 1) &&
       (iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera3Parameters **)(this + 0xc)), iVar1 == 1)) {
      iVar1 = 0x68;
    }
    else {
      iVar1 = 0x48;
    }
    if (*(int *)(this + 0x78) == 0) {
      pEVar5 = *(ExynosCameraBufferManager **)(this + iVar1);
      pEVar2 = operator_new(0x88);
      pEVar2 = (ExynosCameraFrameSelector *)
               ExynosCameraFrameSelector::ExynosCameraFrameSelector
                         (pEVar2,*(ExynosCameraParameters **)(this + 0xc),pEVar5,
                          *(ExynosCameraFrameManager **)(this + 0x1b8));
      *(ExynosCameraFrameSelector **)(this + 0x78) = pEVar2;
      uVar4 = ExynosCameraFrameSelector::setFrameHoldCount(pEVar2,1);
      if (0x7fffffff < uVar4) {
        __android_log_print(6,DAT_000948c4 + 0x9480e,DAT_000948c8 + 0x94814,
                            *(undefined4 *)(this + 0x88),pEVar6,"initilizeDevice",0x441,1);
      }
    }
    else {
      uVar4 = 0;
    }
    if (*(int *)(this + 0x7c) == 0) {
      pEVar2 = operator_new(0x88);
      pEVar2 = (ExynosCameraFrameSelector *)
               ExynosCameraFrameSelector::ExynosCameraFrameSelector
                         (pEVar2,*(ExynosCameraParameters **)(this + 0xc),
                          *(ExynosCameraBufferManager **)(this + 0x74),
                          *(ExynosCameraFrameManager **)(this + 0x1b8));
      *(ExynosCameraFrameSelector **)(this + 0x7c) = pEVar2;
      uVar4 = ExynosCameraFrameSelector::setFrameHoldCount(pEVar2,1);
      if (0x7fffffff < uVar4) {
        __android_log_print(6,DAT_000948cc + 0x94856,DAT_000948d0 + 0x9485c,
                            *(undefined4 *)(this + 0x88),pEVar6,"initilizeDevice",0x448,1);
      }
    }
  }
  else {
    if (*(int *)(this + 0x80) == 0) {
      iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x10))();
      if ((iVar1 == 0) &&
         (iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                            (*(ExynosCamera3Parameters **)(this + 0xc)), iVar1 != 1)) {
        pEVar5 = (ExynosCameraBufferManager *)0x0;
      }
      else {
        pEVar5 = *(ExynosCameraBufferManager **)(this + 0x68);
      }
      pEVar2 = operator_new(0x88);
      uVar3 = ExynosCameraFrameSelector::ExynosCameraFrameSelector
                        (pEVar2,*(ExynosCameraParameters **)(this + 0xc),pEVar5,
                         *(ExynosCameraFrameManager **)(this + 0x1b8));
      *(undefined4 *)(this + 0x80) = uVar3;
    }
    uVar4 = 0;
  }
  (**(code **)(**(int **)(this + 0x2a0) + 0x1c))();
  ExynosCameraFrameManager::start(*(ExynosCameraFrameManager **)(this + 0x1b8));
  (**(code **)(**(int **)(this + 0x2a8) + 0x1c))();
  android::Thread::join();
  return uVar4;
}


