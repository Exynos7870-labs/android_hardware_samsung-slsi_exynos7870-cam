/* Function: clear   @   0008255c */
/* Signature: undefined __thiscall clear(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>> * this) */

/* std::__list_imp<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> > >::clear() */

void __thiscall
std::
__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
::clear(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
        *this)

{
  int iVar1;
  int *piVar2;
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  *p_Var3;
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  *p_Var4;
  
  if (*(int *)(this + 8) != 0) {
    iVar1 = *(int *)this;
    p_Var3 = *(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
               **)(this + 4);
    *(undefined4 *)(*(int *)p_Var3 + 4) = *(undefined4 *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = *(undefined4 *)p_Var3;
    *(undefined4 *)(this + 8) = 0;
    while (p_Var3 != this) {
      piVar2 = *(int **)(p_Var3 + 8);
      p_Var4 = *(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                 **)(p_Var3 + 4);
      if (piVar2 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
      }
      operator_delete(p_Var3);
      p_Var3 = p_Var4;
    }
  }
  return;
}


