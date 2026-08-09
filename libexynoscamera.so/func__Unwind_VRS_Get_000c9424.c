/* Function: _Unwind_VRS_Get   @   000c9424 */
/* Signature: undefined _Unwind_VRS_Get(void) */

undefined4
_Unwind_VRS_Get(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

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
    iVar1 = unw_get_fpreg(param_1,param_3 + 0x100,param_5);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000c94b0 + 0xc9492) + 0xa8);
      fprintf(__stream,(char *)(DAT_000c94b4 + 0xc9498),"_Unwind_VRS_Get_Internal",
              DAT_000c94b8 + 0xc948c,0x35e,DAT_000c94ac + 0xc9488);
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
    iVar1 = unw_get_reg(param_1,param_3,param_5);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}


