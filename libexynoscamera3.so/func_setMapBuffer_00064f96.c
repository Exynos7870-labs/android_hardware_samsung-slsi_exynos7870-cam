/* Function: setMapBuffer   @   00064f96 */
/* Signature: undefined __thiscall setMapBuffer(ExynosCameraMCPipe * this, ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2) */

/* virtual thunk to android::ExynosCameraMCPipe::setMapBuffer(android::ExynosCameraBuffer*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraMCPipe::setMapBuffer
          (ExynosCameraMCPipe *this,ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2)

{
  setMapBuffer((ExynosCameraBuffer *)(this + (int)*(ExynosCameraBuffer **)(*(int *)this + -0xe0)),
               *(ExynosCameraBuffer **)(*(int *)this + -0xe0));
  return;
}


