/* Function: do_splat   @   0008b094 */
/* Signature: undefined __thiscall do_splat(Vector<int> * this, void * param_1, void * param_2, uint param_3) */

/* android::Vector<int>::do_splat(void*, void const*, unsigned int) const */

Vector<int> * __thiscall
android::Vector<int>::do_splat(Vector<int> *this,void *param_1,void *param_2,uint param_3)

{
  for (; param_3 != 0; param_3 = param_3 - 1) {
    this = *(Vector<int> **)param_2;
    *(Vector<int> **)param_1 = this;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}


