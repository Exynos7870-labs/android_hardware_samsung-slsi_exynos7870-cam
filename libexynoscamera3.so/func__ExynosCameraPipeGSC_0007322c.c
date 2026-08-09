/* Function: ~ExynosCameraPipeGSC   @   0007322c */
/* Signature: undefined __thiscall ~ExynosCameraPipeGSC(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC() */

void __thiscall android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC(ExynosCameraPipeGSC *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0007325c + 0x73238);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x10) = iVar1 + 0x180;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x10));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


