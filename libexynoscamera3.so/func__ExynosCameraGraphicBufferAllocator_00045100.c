/* Function: ~ExynosCameraGraphicBufferAllocator   @   00045100 */
/* Signature: undefined __thiscall ~ExynosCameraGraphicBufferAllocator(ExynosCameraGraphicBufferAllocator * this) */

/* android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator() */

ExynosCameraGraphicBufferAllocator * __thiscall
android::ExynosCameraGraphicBufferAllocator::~ExynosCameraGraphicBufferAllocator
          (ExynosCameraGraphicBufferAllocator *this)

{
  int iVar1;
  
  iVar1 = 0x114;
  *(int *)this = *(int *)(DAT_00045128 + 0x4510e) + 8;
  do {
    if (*(void **)(this + iVar1) != (void *)0x0) {
      android::RefBase::decStrong(*(void **)(this + iVar1));
    }
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x94);
  return this;
}


