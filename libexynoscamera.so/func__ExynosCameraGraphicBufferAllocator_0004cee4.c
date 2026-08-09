/* Function: ~ExynosCameraGraphicBufferAllocator   @   0004cee4 */
/* Signature: undefined __thiscall ~ExynosCameraGraphicBufferAllocator(ExynosCameraGraphicBufferAllocator * this) */

/* android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator() */

void __thiscall
android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator
          (ExynosCameraGraphicBufferAllocator *this)

{
  int iVar1;
  
  iVar1 = 0x114;
  *(int *)this = *(int *)(DAT_0004cf10 + 0x4cef2) + 8;
  do {
    if (*(void **)(this + iVar1) != (void *)0x0) {
      android::RefBase::decStrong(*(void **)(this + iVar1));
    }
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x94);
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


