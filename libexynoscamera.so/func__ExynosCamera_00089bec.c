/* Function: ~ExynosCamera   @   00089bec */
/* Signature: undefined __thiscall ~ExynosCamera(ExynosCamera * this) */

/* android::ExynosCamera::~ExynosCamera() */

ExynosCamera * __thiscall android::ExynosCamera::~ExynosCamera(ExynosCamera *this)

{
  int *piVar1;
  int iVar2;
  
  *(int *)this = *(int *)(DAT_00089ef4 + 0x89bf6) + 8;
  release(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xb5c));
  if (*(void **)(this + 0xb58) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0xb58));
  }
  piVar1 = *(int **)(this + 0xb18);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0xb14);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0xb04);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0xacc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xa14));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xa10));
  piVar1 = *(int **)(this + 0x9f4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  iVar2 = 0x9f0;
  do {
    piVar1 = *(int **)(this + iVar2);
    if (piVar1 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
    }
    iVar2 = iVar2 + -4;
  } while (iVar2 != 0x9e4);
  piVar1 = *(int **)(this + 0x9c4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  libunwind::AbstractUnwindCursor::~AbstractUnwindCursor((AbstractUnwindCursor *)(this + 0x9b4));
  piVar1 = *(int **)(this + 0x9b0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x590));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x584));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x578));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x56c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x560));
  piVar1 = *(int **)(this + 0x544);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x4dc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x4d8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x4d4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x4d0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4c4));
  piVar1 = *(int **)(this + 0x4c0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x398));
  piVar1 = *(int **)(this + 0x310);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  ExynosCameraList<unsigned_int>::~ExynosCameraList
            ((ExynosCameraList<unsigned_int> *)(this + 0x2e0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2d0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2cc));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2c8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x2c4));
  piVar1 = *(int **)(this + 0x2c0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 700);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2b8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2b4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2b0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x2ac);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  iVar2 = 0x29c;
  do {
    piVar1 = *(int **)(this + iVar2);
    if (piVar1 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
    }
    iVar2 = iVar2 + -4;
  } while (iVar2 != 0x234);
  piVar1 = *(int **)(this + 0x1cc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x1c0);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  piVar1 = *(int **)(this + 0x1b8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)(this + 0x1a8));
  List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)(this + 0x1a0));
  List<android::ExynosCameraFrame*>::~List((List<android::ExynosCameraFrame*> *)(this + 0x198));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x48));
  return this;
}


