/* Function: do_construct   @   00017a0c */
/* Signature: undefined __thiscall do_construct(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, uint param_2) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_construct(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_construct
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,uint param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    android::String8::String8(param_1);
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::String8((String8 *)((int)param_1 + 4));
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


