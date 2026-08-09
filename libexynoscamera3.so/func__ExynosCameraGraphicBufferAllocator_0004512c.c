/* Function: ~ExynosCameraGraphicBufferAllocator   @   0004512c */
/* Signature: undefined __thiscall ~ExynosCameraGraphicBufferAllocator(ExynosCameraGraphicBufferAllocator * this) */

/* android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator() */

void __thiscall
android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator
          (ExynosCameraGraphicBufferAllocator *this)

{
  int iVar1;
  
  iVar1 = 0x114;
  *(int *)this = *(int *)(DAT_00045158 + 0x4513a) + 8;
  do {
    if (*(void **)(this + iVar1) != (void *)0x0) {
      android::RefBase::decStrong(*(void **)(this + iVar1));
    }
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x94);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


