/* Function: ~ExynosCameraPipeFlite   @   00070368 */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* virtual thunk to android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

void __thiscall android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  ExynosCameraPipeFlite *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_00070398 + 0x70372);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  this_00 = this + iVar1;
  *(int *)(this_00 + 8) = iVar2 + 0x184;
  destroy(this_00);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this_00 + 8));
  return;
}


