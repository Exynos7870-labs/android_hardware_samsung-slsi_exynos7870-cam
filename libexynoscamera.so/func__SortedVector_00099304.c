/* Function: ~SortedVector   @   00099304 */
/* Signature: undefined __thiscall ~SortedVector(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  *(int *)this = *(int *)(DAT_00099328 + 0x9930e) + 8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))();
  return;
}


