/* Function: setFrameDoneQ   @   0006e030 */
/* Signature: undefined __thiscall setFrameDoneQ(ExynosCameraPipe * this, ExynosCameraList * param_1) */

/* android::ExynosCameraPipe::setFrameDoneQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraPipe::setFrameDoneQ(ExynosCameraPipe *this,ExynosCameraList *param_1)

{
  this[0xfda] = (ExynosCameraPipe)0x1;
  *(ExynosCameraList **)(this + 0x2b4) = param_1;
  return 0;
}


