/* Function: ~Vector   @   0008b05c */
/* Signature: undefined __thiscall ~Vector(Vector<int> * this) */

/* android::Vector<int>::~Vector() */

void __thiscall android::Vector<int>::~Vector(Vector<int> *this)

{
  *(int *)this = *(int *)(DAT_0008b080 + 0x8b066) + 8;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))();
  return;
}


