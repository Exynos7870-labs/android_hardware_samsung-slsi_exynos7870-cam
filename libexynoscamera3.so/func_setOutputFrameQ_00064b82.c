/* Function: setOutputFrameQ   @   00064b82 */
/* Signature: undefined __thiscall setOutputFrameQ(ExynosCameraMCPipe * this, ExynosCameraList * param_1) */

/* virtual thunk to
   android::ExynosCameraMCPipe::setOutputFrameQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setOutputFrameQ(ExynosCameraMCPipe *this,ExynosCameraList *param_1)

{
  *(ExynosCameraList **)
   (this + *(int *)(*(int *)(this + *(int *)(*(int *)this + -0xa8)) + -0xc) +
           *(int *)(*(int *)this + -0xa8) + 0x2b0) = param_1;
  return 0;
}


