/* Function: ~ExynosCameraPipeSTK_PICTURE   @   00073f8c */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PICTURE(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE() */

ExynosCameraPipeSTK_PICTURE * __thiscall
android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE
          (ExynosCameraPipeSTK_PICTURE *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00073fb4 + 0x73f9a);
  *(int *)(this + 0x7ec8) = iVar1 + 0x180;
  *(int *)this = iVar1 + 0xc;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x7ec8));
  return this;
}


