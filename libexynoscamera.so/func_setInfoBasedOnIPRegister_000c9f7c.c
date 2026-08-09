/* Function: setInfoBasedOnIPRegister   @   000c9f7c */
/* Signature: undefined __thiscall setInfoBasedOnIPRegister(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, bool param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::setInfoBasedOnIPRegister(bool) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::
setInfoBasedOnIPRegister
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  int local_28 [2];
  undefined4 local_20;
  undefined1 *local_1c;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000c9fe4 + 0xc9f8e);
  uVar1 = (**(code **)(*(int *)this + 0xc))(this,0xffffffff);
  local_20 = *(undefined4 *)(this + 4);
  uVar1 = (uVar1 & 0xfffffffe) - (uint)param_1;
  local_1c = (undefined1 *)local_28;
  local_18 = uVar1;
  iVar2 = dl_iterate_phdr(DAT_000c9fe8 + 0xc9fac,&local_20);
  if (((iVar2 == 0) || (local_28[0] == 0)) ||
     (iVar2 = getInfoFromEHABISection(this,uVar1,(UnwindInfoSections *)local_28), iVar2 == 0)) {
    this[0x180] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x1;
  }
  if (**(int **)(DAT_000c9fec + 0xc9fd4) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


