/* Function: ~Vector   @   000868e4 */
/* Signature: undefined __thiscall ~Vector(Vector<long_long> * this) */

/* android::Vector<long long>::~Vector() */

void __thiscall android::Vector<long_long>::~Vector(Vector<long_long> *this)

{
  *(int *)this = *(int *)(DAT_00086904 + 0x868ee) + 8;
  android::VectorImpl::finish_vector();
                    /* WARNING: Could not recover jumptable at 0x000b6458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b645c + 0xb6460))(this);
  return;
}


