/* Function: ~ExynosCameraPipeFlite   @   0007039c */
/* Signature: undefined __thiscall ~ExynosCameraPipeFlite(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite() */

void __thiscall android::ExynosCameraPipeFlite::~ExynosCameraPipeFlite(ExynosCameraPipeFlite *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000703cc + 0x703a8);
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 8) = iVar1 + 0x184;
  destroy(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 8));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


