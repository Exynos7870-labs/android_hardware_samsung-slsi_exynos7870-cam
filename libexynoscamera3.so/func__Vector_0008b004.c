/* Function: ~Vector   @   0008b004 */
/* Signature: undefined __thiscall ~Vector(Vector<long_long> * this) */

/* android::Vector<long long>::~Vector() */

void __thiscall android::Vector<long_long>::~Vector(Vector<long_long> *this)

{
  *(int *)this = *(int *)(DAT_0008b028 + 0x8b00e) + 8;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}


