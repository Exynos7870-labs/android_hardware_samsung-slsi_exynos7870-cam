/* Function: ~ExynosCameraIonAllocator   @   0004560c */
/* Signature: undefined __thiscall ~ExynosCameraIonAllocator(ExynosCameraIonAllocator * this) */

/* android::ExynosCameraIonAllocator::~ExynosCameraIonAllocator() */

ExynosCameraIonAllocator * __thiscall
android::ExynosCameraIonAllocator::~ExynosCameraIonAllocator(ExynosCameraIonAllocator *this)

{
  int iVar1;
  
  *(int *)this = *(int *)(DAT_00045638 + 0x45616) + 8;
  ion_close(*(undefined4 *)(this + 4));
  iVar1 = 0x90;
  do {
    if (*(void **)(this + iVar1) != (void *)0x0) {
      android::RefBase::decStrong(*(void **)(this + iVar1));
    }
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x10);
  return this;
}


