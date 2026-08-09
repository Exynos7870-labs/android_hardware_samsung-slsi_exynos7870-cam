/* Function: ~ExynosCameraPipeSTK_PREVIEW   @   00075168 */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PREVIEW(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW() */

ExynosCameraPipeSTK_PREVIEW * __thiscall
android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW
          (ExynosCameraPipeSTK_PREVIEW *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00075194 + 0x75174);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x40) = iVar1 + 0x180;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x40));
  return this;
}


