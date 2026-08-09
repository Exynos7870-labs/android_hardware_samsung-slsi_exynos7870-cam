/* Function: ~ExynosCameraPipeSTK_PREVIEW   @   00075198 */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PREVIEW(ExynosCameraPipeSTK_PREVIEW * this) */

/* virtual thunk to android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW() */

void __thiscall
android::ExynosCameraPipeSTK_PREVIEW::~ExynosCameraPipeSTK_PREVIEW
          (ExynosCameraPipeSTK_PREVIEW *this)

{
  ExynosCameraPipeSTK_PREVIEW *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_000751c8 + 0x751a2);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  this_00 = this + iVar1;
  *(int *)(this_00 + 0x40) = iVar2 + 0x180;
  destroy(this_00);
                    /* WARNING: Could not recover jumptable at 0x000cba10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cba14 + 0xcba18))(this_00 + 0x40);
  return;
}


