/* Function: do_copy   @   0008b02c */
/* Signature: undefined __thiscall do_copy(Vector<long_long> * this, void * param_1, void * param_2, uint param_3) */

/* android::Vector<long long>::do_copy(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<long_long>::do_copy
          (Vector<long_long> *this,void *param_1,void *param_2,uint param_3)

{
  __aeabi_memcpy(param_1,param_2,param_3 << 3);
  return;
}


