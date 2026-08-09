/* Function: do_splat   @   0008b03c */
/* Signature: undefined __thiscall do_splat(Vector<long_long> * this, void * param_1, void * param_2, uint param_3) */

/* android::Vector<long long>::do_splat(void*, void const*, unsigned int) const */

Vector<long_long> * __thiscall
android::Vector<long_long>::do_splat
          (Vector<long_long> *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  
  for (; param_3 != 0; param_3 = param_3 - 1) {
    this = *(Vector<long_long> **)param_2;
    uVar1 = *(undefined4 *)((int)param_2 + 4);
    *(Vector<long_long> **)param_1 = this;
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    param_1 = (undefined4 *)((int)param_1 + 8);
  }
  return this;
}


