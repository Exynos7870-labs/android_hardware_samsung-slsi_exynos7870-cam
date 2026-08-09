/* Function: ~SortedVector   @   000992e0 */
/* Signature: undefined __thiscall ~SortedVector(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  *(int *)this = *(int *)(DAT_00099300 + 0x992ea) + 8;
  android::VectorImpl::finish_vector();
                    /* WARNING: Could not recover jumptable at 0x000cc300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc304 + 0xcc308))(this);
  return;
}


