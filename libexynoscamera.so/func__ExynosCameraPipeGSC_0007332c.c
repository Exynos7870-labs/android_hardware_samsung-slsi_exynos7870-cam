/* Function: ~ExynosCameraPipeGSC   @   0007332c */
/* Signature: undefined __thiscall ~ExynosCameraPipeGSC(ExynosCameraPipeGSC * this) */

/* virtual thunk to android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC() */

void __thiscall android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC(ExynosCameraPipeGSC *this)

{
  ExynosCameraPipeGSC *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_0007335c + 0x73336);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  this_00 = this + iVar1;
  *(int *)(this_00 + 0x10) = iVar2 + 0x180;
  destroy(this_00);
                    /* WARNING: Could not recover jumptable at 0x000cba10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cba14 + 0xcba18))(this_00 + 0x10);
  return;
}


