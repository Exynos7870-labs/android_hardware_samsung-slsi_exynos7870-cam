/* Function: ~List   @   00055344 */
/* Signature: undefined __thiscall ~List(List<int> * this) */

/* android::List<int>::~List() */

List<int> * __thiscall android::List<int>::~List(List<int> *this)

{
  *(int *)this = *(int *)(DAT_00055364 + 0x5534e) + 8;
  List<unsigned_int>::clear((List<unsigned_int> *)this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


