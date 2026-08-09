/* Function: ~ExynosCameraPipeVRA   @   00071b2c */
/* Signature: undefined __thiscall ~ExynosCameraPipeVRA(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA() */

ExynosCameraPipeVRA * __thiscall
android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA(ExynosCameraPipeVRA *this)

{
  int iVar1;
  int *piVar2;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)this + 0xc))(this);
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  return this;
}


