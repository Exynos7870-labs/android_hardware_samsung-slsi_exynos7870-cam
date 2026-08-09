/* Function: push_back   @   0007f7dc */
/* Signature: undefined __thiscall push_back(list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>> * this, sp * param_1) */

/* std::list<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> >
   >::push_back(android::sp<android::ExynosCameraRequestResult> const&) */

void __thiscall
std::
list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
::push_back(list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
            *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = operator_new(0xc);
  piVar2 = *(int **)param_1;
  piVar1[2] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  iVar3 = *(int *)this;
  *piVar1 = iVar3;
  piVar1[1] = (int)this;
  *(int **)(iVar3 + 4) = piVar1;
  *(int **)this = piVar1;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}


