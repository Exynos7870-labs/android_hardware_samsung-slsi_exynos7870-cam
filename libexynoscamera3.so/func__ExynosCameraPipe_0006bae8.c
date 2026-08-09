/* Function: ~ExynosCameraPipe   @   0006bae8 */
/* Signature: undefined __thiscall ~ExynosCameraPipe(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::~ExynosCameraPipe() */

ExynosCameraPipe * __thiscall android::ExynosCameraPipe::~ExynosCameraPipe(ExynosCameraPipe *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_0006bb18 + 0x6baf2) + 8;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1000));
  piVar1 = *(int **)(this + 0x70);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  return this;
}


