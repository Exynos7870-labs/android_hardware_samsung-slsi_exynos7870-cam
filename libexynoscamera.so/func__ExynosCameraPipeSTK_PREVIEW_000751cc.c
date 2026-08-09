/* Function: ~ExynosCameraPipeSTK_PREVIEW   @   000751cc */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PREVIEW(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW() */

void __thiscall
android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW
          (ExynosCameraPipeSTK_PREVIEW *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000751fc + 0x751d8);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x40) = iVar1 + 0x180;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x40));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


