/* Function: ~List   @   0004d38c */
/* Signature: undefined __thiscall ~List(List<int> * this) */

/* android::List<int>::~List() */

List<int> * __thiscall android::List<int>::~List(List<int> *this)

{
  *(int *)this = *(int *)(DAT_0004d3ac + 0x4d396) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


