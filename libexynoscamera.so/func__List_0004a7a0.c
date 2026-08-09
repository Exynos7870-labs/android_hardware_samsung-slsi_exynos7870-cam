/* Function: ~List   @   0004a7a0 */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraFrameEntity*> * this) */

/* android::List<android::ExynosCameraFrameEntity*>::~List() */

List<android::ExynosCameraFrameEntity*> * __thiscall
android::List<android::ExynosCameraFrameEntity*>::~List
          (List<android::ExynosCameraFrameEntity*> *this)

{
  *(int *)this = *(int *)(DAT_0004a7c0 + 0x4a7aa) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


