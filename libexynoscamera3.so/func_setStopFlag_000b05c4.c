/* Function: setStopFlag   @   000b05c4 */
/* Signature: undefined __thiscall setStopFlag(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::setStopFlag() */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::setStopFlag(ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_000b0690 + 0xb05e6,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,"setStopFlag",0x5b6);
  (**(code **)(**(int **)(this + 0x108) + 0xc0))();
  iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x30))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0x10c) + 0xc0))();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0x118) + 0xc0))();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x2c))();
  if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar1 == 1)) {
    (**(code **)(**(int **)(this + 0x124) + 0xc0))();
  }
  if ((this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x30))(), iVar1 == 1)) {
    (**(code **)(**(int **)(this + 0x140) + 0xc0))();
  }
  return 0;
}


