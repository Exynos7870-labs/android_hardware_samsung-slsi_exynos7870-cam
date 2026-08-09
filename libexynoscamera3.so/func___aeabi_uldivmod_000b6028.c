/* Function: __aeabi_uldivmod   @   000b6028 */
/* Signature: undefined __aeabi_uldivmod(void) */

void __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    __gnu_uldivmod_helper();
    return;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
  __aeabi_idiv0(param_1,param_2);
  return;
}


