/* Function: ~List   @   00079e9c */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraFence*> * this) */

/* android::List<android::ExynosCameraFence*>::~List() */

List<android::ExynosCameraFence*> * __thiscall
android::List<android::ExynosCameraFence*>::~List(List<android::ExynosCameraFence*> *this)

{
  *(int *)this = *(int *)(DAT_00079ebc + 0x79ea6) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


