/* Function: getRegisterName   @   000c9ff0 */
/* Signature: undefined __thiscall getRegisterName(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::getRegisterName(int) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::getRegisterName
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1)

{
  Registers_arm::getRegisterName((Registers_arm *)(this + 8),param_1);
  return;
}


