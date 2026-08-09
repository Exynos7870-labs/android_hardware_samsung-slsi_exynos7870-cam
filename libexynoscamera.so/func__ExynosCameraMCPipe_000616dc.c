/* Function: ~ExynosCameraMCPipe   @   000616dc */
/* Signature: undefined __thiscall ~ExynosCameraMCPipe(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::~ExynosCameraMCPipe() */

ExynosCameraMCPipe * __thiscall
android::ExynosCameraMCPipe::~ExynosCameraMCPipe(ExynosCameraMCPipe *this)

{
  int iVar1;
  int *piVar2;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)this + 0x14))(this);
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  return this;
}


