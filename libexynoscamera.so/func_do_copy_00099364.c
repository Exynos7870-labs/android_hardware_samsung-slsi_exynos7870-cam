/* Function: do_copy   @   00099364 */
/* Signature: undefined __thiscall do_copy(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, void * param_2, uint param_3) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_copy(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_copy
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  for (; param_3 != 0; param_3 = param_3 - 1) {
    android::String8::String8(param_1,param_2);
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::String8((String8 *)((int)param_1 + 4),(String8 *)((int)param_2 + 4));
    param_2 = (void *)((int)param_2 + 8);
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


