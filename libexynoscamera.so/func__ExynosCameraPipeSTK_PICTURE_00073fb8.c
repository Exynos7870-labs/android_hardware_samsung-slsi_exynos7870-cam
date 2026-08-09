/* Function: ~ExynosCameraPipeSTK_PICTURE   @   00073fb8 */
/* Signature: undefined __thiscall ~ExynosCameraPipeSTK_PICTURE(ExynosCameraPipeSTK_PICTURE * this) */

/* virtual thunk to android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE() */

void __thiscall
android::ExynosCameraPipeSTK_PICTURE::~ExynosCameraPipeSTK_PICTURE
          (ExynosCameraPipeSTK_PICTURE *this)

{
  int iVar1;
  int iVar2;
  ExynosCameraPipeSTK_PICTURE *this_00;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_00073fe8 + 0x73fc6);
  this_00 = this + iVar1;
  *(int *)(this_00 + 0x7ec8) = iVar2 + 0x180;
  *(int *)(this + iVar1) = iVar2 + 0xc;
  destroy(this_00);
                    /* WARNING: Could not recover jumptable at 0x000cba10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cba14 + 0xcba18))(this_00 + 0x7ec8);
  return;
}


