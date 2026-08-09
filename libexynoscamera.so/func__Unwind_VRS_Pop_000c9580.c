/* Function: _Unwind_VRS_Pop   @   000c9580 */
/* Signature: undefined _Unwind_VRS_Pop(void) */

void _Unwind_VRS_Pop(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  FILE *__stream;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *local_30;
  undefined4 uStack_2c;
  undefined4 *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000c96b0 + 0xc9592);
  if (param_2 == 1) {
    if (((param_4 | 4) != 5) || (iVar1 = unw_get_reg(param_1,0xd,&local_24), iVar1 != 0))
    goto LAB_000c9608;
    if ((param_3 & 0xffff) != 0) {
      uVar6 = param_3 >> 0x10;
      uVar4 = uVar6 + (param_3 & 0xffff);
      do {
        local_30 = (undefined4 *)*local_24;
        uStack_2c = local_24[1];
        local_24 = local_24 + 2;
        iVar1 = _Unwind_VRS_Set(param_1,1,uVar6,param_4,&local_30);
        if (iVar1 != 0) goto LAB_000c9608;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
    puVar3 = local_24;
    if (param_4 == 1) {
      local_24 = local_24 + 1;
      puVar3 = local_24;
    }
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000c96bc + 0xc9698) + 0xa8);
      fprintf(__stream,(char *)(DAT_000c96c0 + 0xc969e),"_Unwind_VRS_Pop",DAT_000c96c4 + 0xc9692,
              0x3b8,DAT_000c96b8 + 0xc968e);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_4 != 0) || (iVar1 = unw_get_reg(param_1,0xd,&local_30), iVar1 != 0)) {
LAB_000c9608:
      uVar2 = 2;
      goto LAB_000c960a;
    }
    bVar5 = false;
    uVar4 = 0;
    do {
      if ((1 << (uVar4 & 0xff) & param_3) != 0) {
        local_24 = (undefined4 *)*local_30;
        local_30 = local_30 + 1;
        iVar1 = _Unwind_VRS_Set(param_1,0,uVar4,0,&local_24);
        if (iVar1 != 0) goto LAB_000c9608;
        bVar5 = (bool)(bVar5 | uVar4 == 0xd);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
    puVar3 = local_30;
    if (bVar5) {
      uVar2 = 0;
      goto LAB_000c960a;
    }
  }
  iVar1 = unw_set_reg(param_1,0xd,puVar3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
LAB_000c960a:
  if (**(int **)(DAT_000c96b4 + 0xc9612) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


