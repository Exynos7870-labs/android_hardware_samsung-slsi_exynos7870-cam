/* Function: stepWithEHABI   @   000ca000 */
/* Signature: undefined __thiscall stepWithEHABI(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::stepWithEHABI()
    */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::stepWithEHABI
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000ca04c + 0xca010);
  local_1c = 0;
  uStack_18 = 0;
  uVar1 = decode_eht_entry(*(undefined4 *)(this + 0x178),&local_1c,&uStack_18);
  _Unwind_VRS_Interpret(this,uVar1,local_1c,uStack_18);
  iVar2 = **(int **)(DAT_000ca050 + 0xca03c) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


