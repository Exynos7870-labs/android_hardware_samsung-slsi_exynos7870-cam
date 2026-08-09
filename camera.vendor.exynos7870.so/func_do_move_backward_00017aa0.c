/* Function: do_move_backward   @   00017aa0 */
/* Signature: undefined __thiscall do_move_backward(SortedVector<android::key_value_pair_t<android::String8,android::String8>> * this, void * param_1, void * param_2, uint param_3) */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::
do_move_backward(SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
                void *param_1,void *param_2,uint param_3)

{
  __aeabi_memmove4(param_1,param_2,param_3 << 3);
  return;
}


