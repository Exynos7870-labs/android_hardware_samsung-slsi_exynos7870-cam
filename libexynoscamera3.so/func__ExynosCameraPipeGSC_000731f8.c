/* Function: ~ExynosCameraPipeGSC   @   000731f8 */
/* Signature: undefined __thiscall ~ExynosCameraPipeGSC(ExynosCameraPipeGSC * this) */

/* virtual thunk to android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC() */

void __thiscall android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC(ExynosCameraPipeGSC *this)

{
  ExynosCameraPipeGSC *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_00073228 + 0x73202);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  this_00 = this + iVar1;
  *(int *)(this_00 + 0x10) = iVar2 + 0x180;
  destroy(this_00);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this_00 + 0x10));
  return;
}


