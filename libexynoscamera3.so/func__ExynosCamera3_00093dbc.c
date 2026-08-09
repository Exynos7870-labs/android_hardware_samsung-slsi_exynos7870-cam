/* Function: ~ExynosCamera3   @   00093dbc */
/* Signature: undefined __thiscall ~ExynosCamera3(ExynosCamera3 * this) */

/* android::ExynosCamera3::~ExynosCamera3() */

ExynosCamera3 * __thiscall android::ExynosCamera3::~ExynosCamera3(ExynosCamera3 *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_00093f84 + 0x93dc6) + 8;
  release(this);
  piVar1 = *(int **)(this + 0x2b4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2b0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2a8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2a4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2a0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x29c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x298);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x294);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x290);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x28c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x288);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x284);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x280);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x27c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x278);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x274);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  List<android::ExynosCameraRequestInfo*>::~List
            ((List<android::ExynosCameraRequestInfo*> *)(this + 0x260));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1e8));
  List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)(this + 0x1e0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1dc));
  List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)(this + 0x1d4));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1d0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x198));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x194));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 400));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x18c));
  return this;
}


