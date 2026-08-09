/* Function: ~FrameWorker   @   0004ea3c */
/* Signature: undefined __thiscall ~FrameWorker(FrameWorker * this) */

/* android::FrameWorker::~FrameWorker() */

FrameWorker * __thiscall android::FrameWorker::~FrameWorker(FrameWorker *this)

{
  int iVar1;
  int *piVar2;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)this + 0x20))(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x118));
  piVar2 = *(int **)(this + 0x108);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  return this;
}


