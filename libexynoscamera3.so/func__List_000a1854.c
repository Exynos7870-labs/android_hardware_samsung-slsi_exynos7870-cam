/* Function: ~List   @   000a1854 */
/* Signature: undefined __thiscall ~List(List<android::ExynosCamera3FrameFactory*> * this) */

/* android::List<android::ExynosCamera3FrameFactory*>::~List() */

List<android::ExynosCamera3FrameFactory*> * __thiscall
android::List<android::ExynosCamera3FrameFactory*>::~List
          (List<android::ExynosCamera3FrameFactory*> *this)

{
  *(int *)this = *(int *)(DAT_000a1874 + 0xa185e) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


