/* Function: ~ExynosCameraActivityFlash   @   0007b498 */
/* Signature: undefined __thiscall ~ExynosCameraActivityFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash() */

void __thiscall
android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash(ExynosCameraActivityFlash *this)

{
  int iVar1;
  
  iVar1 = DAT_0007b4b0;
  this[0x59] = (ExynosCameraActivityFlash)0x0;
  *(int *)this = *(int *)(iVar1 + 0x7b4a4) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
  return;
}


