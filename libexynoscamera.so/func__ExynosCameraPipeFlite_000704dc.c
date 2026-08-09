/* Function: ~ExynosCameraPipeFlite   @   000704dc */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* virtual thunk to android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

void __thiscall android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  ExynosCameraPipeFlite *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_0007050c + 0x704e6);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  this_00 = this + iVar1;
  *(int *)(this_00 + 8) = iVar2 + 0x184;
  destroy(this_00);
                    /* WARNING: Could not recover jumptable at 0x000cba10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cba14 + 0xcba18))(this_00 + 8);
  return;
}


