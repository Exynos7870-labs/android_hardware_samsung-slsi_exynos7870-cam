/* Function: setStopFlag   @   000a6cf8 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::setStopFlag() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryVision::setStopFlag(ExynosCameraFrameFactoryVision *this)

{
  __android_log_print(4,DAT_000a6d38 + 0xa6d18,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,"setStopFlag",0xfc);
  (**(code **)(**(int **)(this + 0x108) + 0xc0))();
  return 0;
}


