/* Function: ~List   @   0008fb98 */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraFrameFactory*> * this) */

/* android::List<android::ExynosCameraFrameFactory*>::~List() */

List<android::ExynosCameraFrameFactory*> * __thiscall
android::List<android::ExynosCameraFrameFactory*>::~List
          (List<android::ExynosCameraFrameFactory*> *this)

{
  *(int *)this = *(int *)(DAT_0008fbb8 + 0x8fba2) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


