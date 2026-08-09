/* Function: ~ExynosCameraPipeJpeg   @   00073e68 */
/* Signature: undefined __thiscall ~ExynosCameraPipeJpeg(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::~ExynosCameraPipeJpeg() */

ExynosCameraPipeJpeg * __thiscall
android::ExynosCameraPipeJpeg::~ExynosCameraPipeJpeg(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00073e9c + 0x73e74);
  *(int *)(this + 0x410) = iVar1 + 0x180;
  *(int *)this = iVar1 + 0xc;
  destroy(this);
  ExynosJpegEncoderForCamera::~ExynosJpegEncoderForCamera((ExynosJpegEncoderForCamera *)(this + 8));
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x410));
  return this;
}


