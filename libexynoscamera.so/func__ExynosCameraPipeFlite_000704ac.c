/* Function: ~ExynosCameraPipeFlite   @   000704ac */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

ExynosCameraPipeFlite * __thiscall
android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000704d8 + 0x704b8);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 8) = iVar1 + 0x184;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 8));
  return this;
}


