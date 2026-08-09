/* Function: ~List   @   00049c7c */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraFrame*> * this) */

/* android::List<android::ExynosCameraFrame*>::~List() */

List<android::ExynosCameraFrame*> * __thiscall
android::List<android::ExynosCameraFrame*>::~List(List<android::ExynosCameraFrame*> *this)

{
  *(int *)this = *(int *)(DAT_00049c9c + 0x49c86) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


