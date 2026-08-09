/* Function: stopPipes   @   000b31f0 */
/* Signature: undefined __thiscall stopPipes(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::stopPipes() */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::stopPipes
          (ExynosCamera3FrameReprocessingFactory *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCamera3FrameReprocessingFactory *pEVar5;
  ExynosCamera3FrameReprocessingFactory *pEVar6;
  undefined4 uVar7;
  
  pEVar5 = this + 8;
  __android_log_print(4,DAT_000b3420 + 0xb320c,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),pEVar5,"stopPipes",0x235);
  iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  if (iVar1 == 0) {
    if ((this[0x4be9c] != (ExynosCamera3FrameReprocessingFactory)0x0) &&
       (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x38))(), iVar1 != 0)) {
      uVar4 = *(undefined4 *)(this + 4);
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA stopThread fail, ret(%d)";
      uVar7 = 0x23c;
      iVar2 = DAT_000b3444 + 0xb3252;
      goto LAB_000b32ca;
    }
    if ((this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0) &&
       (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x38))(), iVar1 != 0)) {
      uVar4 = *(undefined4 *)(this + 4);
      pcVar3 = (char *)(DAT_000b3488 + 0xb332e);
      uVar7 = 0x246;
      iVar2 = DAT_000b3484 + 0xb3336;
      goto LAB_000b32ca;
    }
  }
  pEVar6 = this + 0x4be48;
  iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar6);
  if (((iVar1 == 0) &&
      ((this[0x4be97] != (ExynosCamera3FrameReprocessingFactory)0x0 ||
       (this[0x4be98] != (ExynosCamera3FrameReprocessingFactory)0x0)))) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x38))(), iVar1 == 0)) {
    iVar1 = (**(code **)(**(int **)(this + 0x144) + 0x38))();
    if (iVar1 == 0) {
      iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera3Parameters **)pEVar6);
      if (iVar1 == 0) {
        if ((this[0x4be9c] != (ExynosCamera3FrameReprocessingFactory)0x0) &&
           (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x2c))(), iVar1 != 0)) {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar3 = (char *)(DAT_000b34a0 + 0xb3308);
          uVar7 = 0x265;
          iVar2 = DAT_000b349c + 0xb3310;
          goto LAB_000b32ca;
        }
        if ((this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0) &&
           (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x2c))(), iVar1 != 0)) {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar3 = (char *)(DAT_000b34a8 + 0xb33f0);
          uVar7 = 0x26f;
          iVar2 = DAT_000b34a4 + 0xb33f8;
          goto LAB_000b32ca;
        }
      }
      iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera3Parameters **)pEVar6);
      if (((iVar1 == 0) &&
          ((this[0x4be97] != (ExynosCamera3FrameReprocessingFactory)0x0 ||
           (this[0x4be98] != (ExynosCamera3FrameReprocessingFactory)0x0)))) ||
         (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x2c))(), iVar1 == 0)) {
        iVar1 = (**(code **)(**(int **)(this + 0x144) + 0x2c))();
        if (iVar1 == 0) {
          iVar1 = (**(code **)(**(int **)(this + 0x14c) + 0x2c))();
          uVar4 = *(undefined4 *)(this + 4);
          if (iVar1 == 0) {
            __android_log_print(4,DAT_000b34c4 + 0xb3408,DAT_000b34c8 + 0xb340a,uVar4,pEVar5,
                                "stopPipes",0x291);
            return 0;
          }
          pcVar3 = (char *)(DAT_000b34c0 + 0xb33ca);
          uVar7 = 0x28c;
          iVar2 = DAT_000b34bc + 0xb33d2;
        }
        else {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar3 = (char *)(DAT_000b34b8 + 0xb33a6);
          uVar7 = 0x284;
          iVar2 = DAT_000b34b4 + 0xb33ae;
        }
      }
      else {
        uVar4 = *(undefined4 *)(this + 4);
        pcVar3 = (char *)(DAT_000b34b0 + 0xb3368);
        uVar7 = 0x27b;
        iVar2 = DAT_000b34ac + 0xb3370;
      }
    }
    else {
      uVar4 = *(undefined4 *)(this + 4);
      pcVar3 = (char *)(DAT_000b3498 + 0xb32c4);
      uVar7 = 0x25b;
      iVar2 = DAT_000b3494 + 0xb32cc;
    }
  }
  else {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar3 = (char *)(DAT_000b3490 + 0xb3286);
    uVar7 = 0x252;
    iVar2 = DAT_000b348c + 0xb328e;
  }
LAB_000b32ca:
  __android_log_print(6,iVar2,pcVar3,uVar4,pEVar5,"stopPipes",uVar7,iVar1);
  return 0xffffffda;
}


