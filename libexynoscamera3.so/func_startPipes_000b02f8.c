/* Function: startPipes   @   000b02f8 */
/* Signature: undefined __thiscall startPipes(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::startPipes() */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::startPipes(ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if ((this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x28))(), iVar1 < 0)) {
    uVar4 = *(undefined4 *)(this + 4);
    pcVar2 = "startPipes";
    pcVar3 = (char *)(DAT_000b04f8 + 0xb0414);
    iVar1 = DAT_000b04f4 + 0xb0418;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x110))();
    if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar1 < 0)) {
      uVar4 = *(undefined4 *)(this + 4);
      pcVar2 = "startPipes";
      pcVar3 = (char *)(DAT_000b04f0 + 0xb03e4);
      iVar1 = DAT_000b04ec + 0xb03e8;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x28))();
      if (iVar1 < 0) {
        uVar4 = *(undefined4 *)(this + 4);
        pcVar2 = "startPipes";
        pcVar3 = (char *)(DAT_000b04e8 + 0xb03c8);
        iVar1 = DAT_000b04e4 + 0xb03cc;
      }
      else {
        pcVar2 = (char *)(**(code **)(**(int **)(this + 0x108) + 0x28))();
        if ((int)pcVar2 < 0) {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar3 = (char *)(DAT_000b04e0 + 0xb03f8);
          iVar1 = DAT_000b04dc + 0xb03fc;
        }
        else if ((this[0x4be94] == (ExynosCamera3FrameFactoryPreview)0x0) ||
                (iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x20))(), -1 < iVar1)) {
          iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),1);
          uVar4 = *(undefined4 *)(this + 4);
          if (-1 < iVar1) {
            __android_log_print(4,DAT_000b04a0 + 0xb03aa,
                                "[CAM_ID(%d)][%s]-INFO(%s[%d]):Starting Success!",uVar4,this + 8,
                                "startPipes",0x58a);
            return 0;
          }
          pcVar2 = "startPipes";
          iVar1 = DAT_000b04d4 + 0xb042c;
          pcVar3 = (char *)(DAT_000b04d8 + 0xb0430);
        }
        else {
          uVar4 = *(undefined4 *)(this + 4);
          pcVar2 = "startPipes";
          pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA prepare fail, ret(%d)";
          iVar1 = DAT_000b0464 + 0xb044a;
        }
      }
    }
  }
  __android_log_print(6,iVar1,pcVar3,uVar4,this + 8,pcVar2);
  return 0xffffffda;
}


