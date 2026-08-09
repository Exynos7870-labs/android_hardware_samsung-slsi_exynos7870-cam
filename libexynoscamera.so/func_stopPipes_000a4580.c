/* Function: stopPipes   @   000a4580 */
/* Signature: undefined __thiscall stopPipes(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::stopPipes() */

uint __thiscall
android::ExynosCameraFrameReprocessingFactory::stopPipes(ExynosCameraFrameReprocessingFactory *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ExynosCameraFrameReprocessingFactory *pEVar6;
  ExynosCameraFrameReprocessingFactory *pEVar7;
  undefined4 uVar8;
  
  pEVar7 = this + 8;
  __android_log_print(4,DAT_000a4844 + 0xa459e,DAT_000a4848 + 0xa45a4,*(undefined4 *)(this + 4),
                      pEVar7,"stopPipes",0x249);
  pEVar6 = this + 0x55c88;
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  if (iVar1 == 0) {
    if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) ||
       (uVar5 = (**(code **)(**(int **)(this + 0x10c) + 0x38))(), uVar5 == 0)) {
      uVar5 = 0;
    }
    else {
      __android_log_print(6,DAT_000a484c + 0xa45ec,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA stopThread fail, ret(%d)",
                          *(undefined4 *)(this + 4),pEVar7,"stopPipes",0x252,uVar5);
    }
    if ((this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0) &&
       (uVar2 = (**(code **)(**(int **)(this + 0x118) + 0x38))(), uVar2 != 0)) {
      __android_log_print(6,DAT_000a488c + 0xa4624,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):ISP stopThread fail, ret(%d)",
                          *(undefined4 *)(this + 4),pEVar7,"stopPipes",0x25c,uVar2);
      uVar5 = uVar5 | uVar2;
    }
  }
  else {
    uVar5 = 0;
  }
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar6);
  if (((iVar1 != 0) ||
      ((this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0 &&
       (this[0x55cd8] == (ExynosCameraFrameReprocessingFactory)0x0)))) &&
     (uVar2 = (**(code **)(**(int **)(this + 0x124) + 0x38))(), uVar2 != 0)) {
    __android_log_print(6,DAT_000a48cc + 0xa4652,DAT_000a48d0 + 0xa4658,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x268,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  uVar2 = (**(code **)(**(int **)(this + 0x144) + 0x38))();
  if (uVar2 != 0) {
    __android_log_print(6,DAT_000a48d4 + 0xa469a,DAT_000a48d8 + 0xa46a0,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x271,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar6);
  if (iVar1 == 0) {
    if ((this[0x55cdc] != (ExynosCameraFrameReprocessingFactory)0x0) &&
       (uVar2 = (**(code **)(**(int **)(this + 0x10c) + 0x2c))(), uVar2 != 0)) {
      __android_log_print(6,DAT_000a48dc + 0xa46da,DAT_000a48e0 + 0xa46e0,*(undefined4 *)(this + 4),
                          pEVar7,"stopPipes",0x27b,uVar2);
      uVar5 = uVar5 | uVar2;
    }
    if ((this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0) &&
       (uVar2 = (**(code **)(**(int **)(this + 0x118) + 0x2c))(), uVar2 != 0)) {
      __android_log_print(6,DAT_000a48e4 + 0xa4712,DAT_000a48e8 + 0xa4718,*(undefined4 *)(this + 4),
                          pEVar7,"stopPipes",0x285,uVar2);
      uVar5 = uVar5 | uVar2;
    }
  }
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar6);
  if (((iVar1 != 0) ||
      ((this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0 &&
       (this[0x55cd8] == (ExynosCameraFrameReprocessingFactory)0x0)))) &&
     (uVar2 = (**(code **)(**(int **)(this + 0x124) + 0x2c))(), uVar2 != 0)) {
    __android_log_print(6,DAT_000a48ec + 0xa4746,DAT_000a48f0 + 0xa474c,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x291,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  uVar2 = (**(code **)(**(int **)(this + 0x144) + 0x2c))();
  if (uVar2 != 0) {
    __android_log_print(6,DAT_000a48f4 + 0xa478e,DAT_000a48f8 + 0xa4794,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x29a,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  uVar2 = (**(code **)(**(int **)(this + 0x14c) + 0x2c))();
  if (uVar2 != 0) {
    __android_log_print(6,DAT_000a48fc + 0xa47ba,DAT_000a4900 + 0xa47c0,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x2a2,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  if ((*(int **)(this + 0x16c) != (int *)0x0) &&
     (uVar2 = (**(code **)(**(int **)(this + 0x16c) + 0x2c))(), 0x7fffffff < uVar2)) {
    __android_log_print(6,DAT_000a4904 + 0xa47ec,DAT_000a4908 + 0xa47f2,*(undefined4 *)(this + 4),
                        pEVar7,"stopPipes",0x2ab,uVar2);
    uVar5 = uVar5 | uVar2;
  }
  if (uVar5 == 0) {
    iVar1 = DAT_000a4914 + 0xa4826;
    iVar4 = DAT_000a4918 + 0xa4828;
    uVar8 = 0x2b5;
    uVar3 = 4;
  }
  else {
    iVar1 = DAT_000a490c + 0xa4810;
    iVar4 = DAT_000a4910 + 0xa4812;
    uVar8 = 0x2b3;
    uVar3 = 6;
  }
  __android_log_print(uVar3,iVar1,iVar4,*(undefined4 *)(this + 4),pEVar7,"stopPipes",uVar8);
  return uVar5;
}


