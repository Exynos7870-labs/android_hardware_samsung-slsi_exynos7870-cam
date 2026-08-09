/* Function: ~List   @   0008fc28 */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraBuffer> * this) */

/* android::List<android::ExynosCameraBuffer>::~List() */

List<android::ExynosCameraBuffer> * __thiscall
android::List<android::ExynosCameraBuffer>::~List(List<android::ExynosCameraBuffer> *this)

{
  *(int *)this = *(int *)(DAT_0008fc48 + 0x8fc32) + 8;
  clear(this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


