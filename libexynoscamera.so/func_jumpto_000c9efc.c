/* Function: jumpto   @   000c9efc */
/* Signature: undefined __thiscall jumpto(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::jumpto() */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::jumpto
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this)

{
  Registers_arm::restoreSavedFloatRegisters((Registers_arm *)(this + 8));
                    /* WARNING: Could not recover jumptable at 0x000cc3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc3e4 + 0xcc3e8))((Registers_arm *)(this + 8));
  return;
}


