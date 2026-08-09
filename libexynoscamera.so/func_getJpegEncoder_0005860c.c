/* Function: getJpegEncoder   @   0005860c */
/* Signature: undefined __thiscall getJpegEncoder(ExynosCameraNodeJpegHAL * this, ExynosJpegEncoderForCamera * * param_1) */

/* virtual thunk to android::ExynosCameraNodeJpegHAL::getJpegEncoder(ExynosJpegEncoderForCamera**)
    */

undefined4 __thiscall
android::ExynosCameraNodeJpegHAL::getJpegEncoder
          (ExynosCameraNodeJpegHAL *this,ExynosJpegEncoderForCamera **param_1)

{
  *param_1 = *(ExynosJpegEncoderForCamera **)(this + *(int *)(*(int *)this + -0x3c) + 4);
  return 0;
}


