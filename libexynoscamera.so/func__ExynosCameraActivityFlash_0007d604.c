/* Function: ~ExynosCameraActivityFlash   @   0007d604 */
/* Signature: undefined __thiscall ~ExynosCameraActivityFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash() */

void __thiscall
android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash(ExynosCameraActivityFlash *this)

{
  int iVar1;
  
  iVar1 = DAT_0007d624;
  this[0x59] = (ExynosCameraActivityFlash)0x0;
  *(int *)this = *(int *)(iVar1 + 0x7d612) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))();
  return;
}


