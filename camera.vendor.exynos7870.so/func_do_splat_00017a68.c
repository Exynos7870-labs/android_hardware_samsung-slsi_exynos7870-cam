/* Function: do_splat   @   00017a68 */
/* Signature: undefined __thiscall do_splat(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, void * param_2, uint param_3) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_splat
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  if (param_3 != 0) {
    do {
      android::String8::String8(param_1,param_2);
      this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
             android::String8::String8((String8 *)((int)param_1 + 4),(String8 *)((int)param_2 + 4));
      param_1 = (void *)((int)param_1 + 8);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return this;
}


