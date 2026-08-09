/* Function: validReg   @   000c9bf2 */
/* Signature: undefined __thiscall validReg(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::validReg(int) */

bool __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::validReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1)

{
  return 0xffffffed < param_1 - 0x10U;
}


