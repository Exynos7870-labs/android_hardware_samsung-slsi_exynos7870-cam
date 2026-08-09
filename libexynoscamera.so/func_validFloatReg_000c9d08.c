/* Function: validFloatReg   @   000c9d08 */
/* Signature: undefined __thiscall validFloatReg(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::validFloatReg(int) */

bool __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::validFloatReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1)

{
  return (param_1 & 0xffffffe0U) == 0x100;
}


