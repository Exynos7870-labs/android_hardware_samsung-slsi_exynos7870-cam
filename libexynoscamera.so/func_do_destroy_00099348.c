/* Function: do_destroy   @   00099348 */
/* Signature: undefined __thiscall do_destroy(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, uint param_2) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_destroy
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,uint param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    android::String8::~String8((String8 *)((int)param_1 + 4));
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::~String8(param_1);
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


