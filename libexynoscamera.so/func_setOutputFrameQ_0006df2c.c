/* Function: setOutputFrameQ   @   0006df2c */
/* Signature: undefined __thiscall setOutputFrameQ(ExynosCameraPipe * this, ExynosCameraList * param_1) */

/* android::ExynosCameraPipe::setOutputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraPipe::setOutputFrameQ(ExynosCameraPipe *this,ExynosCameraList *param_1)

{
  *(ExynosCameraList **)(this + 0x2b0) = param_1;
  return 0;
}


