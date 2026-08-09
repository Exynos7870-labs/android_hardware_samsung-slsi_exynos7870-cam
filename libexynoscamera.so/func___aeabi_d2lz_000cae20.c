/* Function: __aeabi_d2lz   @   000cae20 */
/* Signature: undefined __aeabi_d2lz(void) */

int __aeabi_d2lz(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __aeabi_dcmplt(param_1,param_2,0,0);
  if (iVar1 == 0) {
    iVar1 = __aeabi_d2ulz(param_1,param_2);
    return iVar1;
  }
  iVar1 = __aeabi_d2ulz(param_1,param_2 + -0x80000000);
  return -iVar1;
}


