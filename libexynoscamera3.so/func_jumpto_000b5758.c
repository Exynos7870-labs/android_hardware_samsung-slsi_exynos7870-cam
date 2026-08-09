/* Function: jumpto   @   000b5758 */
/* Signature: undefined __thiscall jumpto(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::jumpto() */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::jumpto
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this)

{
  Registers_arm::restoreSavedFloatRegisters((Registers_arm *)(this + 8));
                    /* WARNING: Could not recover jumptable at 0x000b6478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b647c + 0xb6480))((Registers_arm *)(this + 8));
  return;
}


