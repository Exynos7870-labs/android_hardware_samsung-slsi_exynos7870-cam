/* Function: ~ExynosCameraPipeGSC   @   000731c8 */
/* Signature: undefined __thiscall ~ExynosCameraPipeGSC(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC() */

ExynosCameraPipeGSC * __thiscall
android::ExynosCameraPipeGSC::~ExynosCameraPipeGSC(ExynosCameraPipeGSC *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000731f4 + 0x731d4);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x10) = iVar1 + 0x180;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x10));
  return this;
}


