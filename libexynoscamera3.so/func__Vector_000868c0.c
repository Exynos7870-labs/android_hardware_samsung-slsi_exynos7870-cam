/* Function: ~Vector   @   000868c0 */
/* Signature: undefined __thiscall ~Vector(Vector<int> * this) */

/* android::Vector<int>::~Vector() */

void __thiscall android::Vector<int>::~Vector(Vector<int> *this)

{
  *(int *)this = *(int *)(DAT_000868e0 + 0x868ca) + 8;
  android::VectorImpl::finish_vector();
                    /* WARNING: Could not recover jumptable at 0x000b6458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b645c + 0xb6460))(this);
  return;
}


