/* Function: _Unwind_VRS_Set   @   000c94d8 */
/* Signature: undefined _Unwind_VRS_Set(void) */

undefined4
_Unwind_VRS_Set(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  if (param_2 == 1) {
    if (param_4 == 5) {
      if (0x1f < param_3) {
        return 2;
      }
    }
    else {
      if ((param_4 != 1) || (0xf < param_3)) {
        return 2;
      }
      unw_save_vfp_as_X(param_1);
    }
    iVar1 = unw_set_fpreg(param_1,param_3 + 0x100,*param_5,param_5[1]);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000c9564 + 0xc9548) + 0xa8);
      fprintf(__stream,(char *)(DAT_000c9568 + 0xc954e),"_Unwind_VRS_Set",DAT_000c956c + 0xc9542,
              0x328,DAT_000c9560 + 0xc953e);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0xf < param_3) {
      return 2;
    }
    if (param_4 != 0) {
      return 2;
    }
    iVar1 = unw_set_reg(param_1,param_3,*param_5);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}


