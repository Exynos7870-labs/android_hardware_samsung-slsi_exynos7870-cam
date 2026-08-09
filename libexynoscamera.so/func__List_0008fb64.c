/* Function: ~List   @   0008fb64 */
/* Signature: undefined __thiscall ~List(List<unsigned_int> * this) */

/* android::List<unsigned int>::~List() */

List<unsigned_int> * __thiscall android::List<unsigned_int>::~List(List<unsigned_int> *this)

{
  *(int *)this = *(int *)(DAT_0008fb84 + 0x8fb6e) + 8;
  clear(this);
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  return this;
}


