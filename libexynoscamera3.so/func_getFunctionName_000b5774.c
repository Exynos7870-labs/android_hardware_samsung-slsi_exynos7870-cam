/* Function: getFunctionName   @   000b5774 */
/* Signature: undefined __thiscall getFunctionName(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, char * param_1, uint param_2, uint * param_3) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::getFunctionName(char*, unsigned int, unsigned int*) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::getFunctionName
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,char *param_1,
          uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000b57d0 + 0xb5784);
  iVar1 = (**(code **)(*(int *)this + 0xc))(this,0xffffffff);
  iVar2 = dladdr(iVar1,auStack_28);
  if ((iVar2 == 0) || (local_20 == 0)) {
    uVar3 = 0;
  }
  else {
    snprintf(param_1,0xffffffff,(char *)param_2);
    *param_3 = iVar1 - local_1c;
    uVar3 = 1;
  }
  if (**(int **)(DAT_000b57d4 + 0xb57c2) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


