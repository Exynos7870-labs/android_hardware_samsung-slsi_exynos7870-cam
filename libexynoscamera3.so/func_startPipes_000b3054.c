/* Function: startPipes   @   000b3054 */
/* Signature: undefined __thiscall startPipes(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::startPipes() */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::startPipes
          (ExynosCamera3FrameReprocessingFactory *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCamera3FrameReprocessingFactory *pEVar5;
  undefined4 uVar6;
  
  pEVar5 = this + 8;
  __android_log_print(4,DAT_000b3164 + 0xb306e,DAT_000b3168 + 0xb3074,*(undefined4 *)(this + 4),
                      pEVar5,"startPipes",0x20a);
  iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  if (((iVar1 == 0) &&
      ((this[0x4be97] != (ExynosCamera3FrameReprocessingFactory)0x0 ||
       (this[0x4be98] != (ExynosCamera3FrameReprocessingFactory)0x0)))) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar1 == 0)) {
    iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)(this + 0x4be48));
    if (iVar1 != 0) {
LAB_000b3108:
      __android_log_print(4,DAT_000b31e8 + 0xb3116,DAT_000b31ec + 0xb311c,*(undefined4 *)(this + 4),
                          pEVar5,"startPipes",0x22d);
      return 0;
    }
    if ((this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0) &&
       (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar1 != 0)) {
      uVar4 = *(undefined4 *)(this + 4);
      uVar6 = 0x21c;
      iVar2 = DAT_000b31a8 + 0xb3148;
    }
    else {
      if ((this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) ||
         (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x28))(), iVar1 == 0)) goto LAB_000b3108;
      uVar4 = *(undefined4 *)(this + 4);
      uVar6 = 0x226;
      iVar2 = DAT_000b31e4 + 0xb3108;
    }
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):ISP start fail, ret(%d)";
  }
  else {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):MCSC start fail, ret(%d)";
    uVar6 = 0x211;
    iVar2 = DAT_000b316c + 0xb30ac;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,pEVar5,"startPipes",uVar6,iVar1);
  return 0xffffffda;
}


