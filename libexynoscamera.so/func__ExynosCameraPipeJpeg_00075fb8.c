/* Function: ~ExynosCameraPipeJpeg   @   00075fb8 */
/* Signature: undefined __thiscall ~ExynosCameraPipeJpeg(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::~ExynosCameraPipeJpeg() */

ExynosCameraPipeJpeg * __thiscall
android::ExynosCameraPipeJpeg::~ExynosCameraPipeJpeg(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)this + 0xc))(this);
  ExynosJpegEncoderForCamera::~ExynosJpegEncoderForCamera((ExynosJpegEncoderForCamera *)(this + 8));
  return this;
}


