/* Function: setStopFlag   @   000a4960 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::setStopFlag() */

undefined4 __thiscall
android::ExynosCameraFrameReprocessingFactory::setStopFlag
          (ExynosCameraFrameReprocessingFactory *this)

{
  __android_log_print(4,DAT_000a49bc + 0xa4982,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,"setStopFlag",0x2c5);
  (**(code **)(**(int **)(this + 0x10c) + 0xc0))();
  (**(code **)(**(int **)(this + 0x118) + 0xc0))();
  (**(code **)(**(int **)(this + 0x124) + 0xc0))();
  return 0;
}


