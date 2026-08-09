/* Function: __gnu_unwind_frame   @   000b527c */
/* Signature: undefined __gnu_unwind_frame(void) */

undefined4 __gnu_unwind_frame(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = unw_step(param_2);
  uVar2 = 9;
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  return uVar2;
}


