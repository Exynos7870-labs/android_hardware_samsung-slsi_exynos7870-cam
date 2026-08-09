/* Function: ~ExynosCameraPipeGSC   @   00073360 */
/* Signature: undefined __thiscall ~ExynosCameraPipeGSC(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC() */

void __thiscall android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC(ExynosCameraPipeGSC *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00073390 + 0x7336c);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x10) = iVar1 + 0x180;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x10));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


