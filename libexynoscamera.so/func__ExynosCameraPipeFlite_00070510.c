/* Function: ~ExynosCameraPipeFlite   @   00070510 */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

void __thiscall android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00070540 + 0x7051c);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 8) = iVar1 + 0x184;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 8));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


