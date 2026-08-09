/* Function: startPipes   @   000a43b4 */
/* Signature: undefined __thiscall startPipes(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::startPipes() */

undefined4 __thiscall
android::ExynosCameraFrameReprocessingFactory::startPipes
          (ExynosCameraFrameReprocessingFactory *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCameraFrameReprocessingFactory *pEVar5;
  undefined4 uVar6;
  
  pEVar5 = this + 8;
  __android_log_print(4,DAT_000a44ec + 0xa43ce,DAT_000a44f0 + 0xa43d4,*(undefined4 *)(this + 4),
                      pEVar5,"startPipes",0x216);
  iVar1 = (**(code **)(**(int **)(this + 0x16c) + 0x28))();
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar3 = (char *)(DAT_000a457c + 0xa442c);
    uVar6 = 0x21b;
    iVar2 = DAT_000a4578 + 0xa4434;
  }
  else {
    iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x55c88));
    if (((iVar1 == 0) &&
        ((this[0x55cd7] != (ExynosCameraFrameReprocessingFactory)0x0 ||
         (this[0x55cd8] != (ExynosCameraFrameReprocessingFactory)0x0)))) ||
       (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar1 == 0)) {
      iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x55c88));
      if (iVar1 != 0) {
LAB_000a4490:
        __android_log_print(4,DAT_000a4570 + 0xa449e,DAT_000a4574 + 0xa44a4,
                            *(undefined4 *)(this + 4),pEVar5,"startPipes",0x242);
        return 0;
      }
      if ((this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0) &&
         (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar1 != 0)) {
        uVar4 = *(undefined4 *)(this + 4);
        uVar6 = 0x231;
        iVar2 = DAT_000a4530 + 0xa44d0;
      }
      else {
        if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) ||
           (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x28))(), iVar1 == 0))
        goto LAB_000a4490;
        uVar4 = *(undefined4 *)(this + 4);
        uVar6 = 0x23b;
        iVar2 = DAT_000a456c + 0xa4490;
      }
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):ISP start fail, ret(%d)";
    }
    else {
      uVar4 = *(undefined4 *)(this + 4);
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):MCSC start fail, ret(%d)";
      uVar6 = 0x226;
      iVar2 = DAT_000a44f4 + 0xa441c;
    }
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,pEVar5,"startPipes",uVar6,iVar1);
  return 0xffffffda;
}


