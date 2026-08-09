/* Function: ~ExynosCameraActivityFlash   @   0007d5e8 */
/* Signature: undefined __thiscall ~ExynosCameraActivityFlash(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash() */

void __thiscall
android::ExynosCameraActivityFlash::~ExynosCameraActivityFlash(ExynosCameraActivityFlash *this)

{
  int iVar1;
  
  iVar1 = DAT_0007d600;
  this[0x59] = (ExynosCameraActivityFlash)0x0;
  *(int *)this = *(int *)(iVar1 + 0x7d5f4) + 8;
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)this);
  return;
}


