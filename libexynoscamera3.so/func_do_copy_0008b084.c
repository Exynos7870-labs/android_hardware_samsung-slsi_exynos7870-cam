/* Function: do_copy   @   0008b084 */
/* Signature: undefined __thiscall do_copy(Vector<int> * this, void * param_1, void * param_2, uint param_3) */

/* android::Vector<int>::do_copy(void*, void const*, unsigned int) const */

void __thiscall
android::Vector<int>::do_copy(Vector<int> *this,void *param_1,void *param_2,uint param_3)

{
  __aeabi_memcpy(param_1,param_2,param_3 << 2);
  return;
}


