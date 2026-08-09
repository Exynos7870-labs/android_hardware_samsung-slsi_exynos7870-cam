/* Function: do_move_forward   @   00017a90 */
/* Signature: undefined __thiscall do_move_forward(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, void * param_2, uint param_3) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_move_forward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_move_forward
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  __aeabi_memmove4(param_1,param_2,param_3 << 3);
  return;
}


