/* Function: ExynosCameraPipeJpeg   @   0009c1f8 */
/* Signature: undefined __thiscall ExynosCameraPipeJpeg(ExynosCameraPipeJpeg * this, int param_1, ExynosCameraParameters * param_2, bool param_3, int * param_4) */

/* android::ExynosCameraPipeJpeg::ExynosCameraPipeJpeg(int, android::ExynosCameraParameters*, bool,
   int*) */

ExynosCameraPipeJpeg * __thiscall
android::ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
          (ExynosCameraPipeJpeg *this,int param_1,ExynosCameraParameters *param_2,bool param_3,
          int *param_4)

{
  int iVar1;
  
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 0x410),param_1,param_2,param_3,param_4);
  iVar1 = *(int *)(DAT_0009c234 + 0x9c210);
  *(int *)(this + 0x410) = iVar1 + 0x180;
  *(int *)this = iVar1 + 0xc;
  ExynosJpegEncoderForCamera::ExynosJpegEncoderForCamera
            ((ExynosJpegEncoderForCamera *)(this + 8),true);
  m_init(this);
  return this;
}


