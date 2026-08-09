/* Function: ~ExynosCameraActivityFlash   @   0007b4b4 */
/* Signature: undefined __thiscall ~ExynosCameraActivityFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash() */

void __thiscall
android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash(ExynosCameraActivityFlash *this)

{
  int iVar1;
  
  iVar1 = DAT_0007b4d4;
  this[0x59] = (ExynosCameraActivityFlash)0x0;
  *(int *)this = *(int *)(iVar1 + 0x7b4c2) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}


