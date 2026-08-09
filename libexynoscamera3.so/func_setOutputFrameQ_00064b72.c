/* Function: setOutputFrameQ   @   00064b72 */
/* Signature: undefined __thiscall setOutputFrameQ(ExynosCameraMCPipe * this, ExynosCameraList * param_1) */

/* android::ExynosCameraMCPipe::setOutputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setOutputFrameQ(ExynosCameraMCPipe *this,ExynosCameraList *param_1)

{
  *(ExynosCameraList **)(this + *(int *)(*(int *)this + -0xc) + 0x2b0) = param_1;
  return 0;
}


