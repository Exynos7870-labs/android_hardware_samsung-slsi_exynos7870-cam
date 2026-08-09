/* Function: ~List   @   000941e0 */
/* Signature: undefined __thiscall ~List(List<android::ExynosCameraRequestInfo*> * this) */

/* android::List<android::ExynosCameraRequestInfo*>::~List() */

List<android::ExynosCameraRequestInfo*> * __thiscall
android::List<android::ExynosCameraRequestInfo*>::~List
          (List<android::ExynosCameraRequestInfo*> *this)

{
  *(int *)this = *(int *)(DAT_00094200 + 0x941ea) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


