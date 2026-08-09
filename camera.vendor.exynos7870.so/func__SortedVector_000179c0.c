/* Function: ~SortedVector   @   000179c0 */
/* Signature: undefined __thiscall ~SortedVector(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  *(int *)this = *(int *)(DAT_000179e0 + 0x179ca) + 8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::__ThumbV7PILongThunk__ZN7android16SortedVectorImplD2Ev
            ((SortedVectorImpl *)this);
  return;
}


