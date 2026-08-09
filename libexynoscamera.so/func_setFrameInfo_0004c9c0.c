/* Function: setFrameInfo   @   0004c9c0 */
/* Signature: undefined __thiscall setFrameInfo(ExynosCameraFrame * this, ExynosCameraParameters * param_1, uint param_2, uint param_3) */

/* android::ExynosCameraFrame::setFrameInfo(android::ExynosCameraParameters*, unsigned int, unsigned
   int) */

undefined4 __thiscall
android::ExynosCameraFrame::setFrameInfo
          (ExynosCameraFrame *this,ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
  *(ExynosCameraParameters **)(this + 0x10) = param_1;
  *(uint *)(this + 0x14) = param_2;
  *(uint *)(this + 0x18) = param_3;
  return 0;
}


