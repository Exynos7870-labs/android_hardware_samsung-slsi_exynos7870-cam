/* Function: ~SortedVector   @   000179e4 */
/* Signature: undefined __thiscall ~SortedVector(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  void *pvVar1;
  
  *(int *)this = *(int *)(DAT_00017a08 + 0x179ee) + 8;
  android::VectorImpl::finish_vector();
  pvVar1 = (void *)android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  __ThumbV7PILongThunk__ZdlPv(pvVar1);
  return;
}


