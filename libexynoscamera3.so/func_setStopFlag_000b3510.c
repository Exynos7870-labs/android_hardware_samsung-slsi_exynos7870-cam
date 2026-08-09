/* Function: setStopFlag   @   000b3510 */
/* Signature: undefined __thiscall setStopFlag(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::setStopFlag() */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::setStopFlag
          (ExynosCamera3FrameReprocessingFactory *this)

{
  __android_log_print(4,DAT_000b356c + 0xb3530,DAT_000b3570 + 0xb3532,*(undefined4 *)(this + 4),
                      this + 8,"setStopFlag",0x2a1);
  (**(code **)(**(int **)(this + 0x10c) + 0xc0))();
  (**(code **)(**(int **)(this + 0x118) + 0xc0))();
  (**(code **)(**(int **)(this + 0x124) + 0xc0))();
  return 0;
}


