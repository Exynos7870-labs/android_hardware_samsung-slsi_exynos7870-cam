/* Function: setFrameDoneQ   @   00064c3e */
/* Signature: undefined __thiscall setFrameDoneQ(ExynosCameraMCPipe * this, ExynosCameraList * param_1) */

/* android::ExynosCameraMCPipe::setFrameDoneQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setFrameDoneQ(ExynosCameraMCPipe *this,ExynosCameraList *param_1)

{
  *(ExynosCameraList **)(this + *(int *)(*(int *)this + -0xc) + 0x2b4) = param_1;
  this[*(int *)(*(int *)this + -0xc) + 0xfda] = (ExynosCameraMCPipe)0x1;
  return 0;
}


