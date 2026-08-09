/* Function: do_move_forward   @   0008b04c */
/* Signature: undefined __thiscall do_move_forward(Vector<long_long> * this, void * param_1, void * param_2, uint param_3) */

/* android::Vector<long long>::do_move_forward(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<long_long>::do_move_forward
          (Vector<long_long> *this,void *param_1,void *param_2,uint param_3)

{
  __aeabi_memmove(param_1,param_2,param_3 << 3);
  return;
}


