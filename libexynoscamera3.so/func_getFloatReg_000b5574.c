/* Function: getFloatReg   @   000b5574 */
/* Signature: undefined __thiscall getFloatReg(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::getFloatReg(int)
    */

undefined8 __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::getFloatReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1)

{
  int iVar1;
  FILE *__stream;
  
  if ((param_1 & 0xfffffff0U) == 0x110) {
    if (this[0x4a] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0) {
      this[0x4a] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x1;
      Registers_arm::saveVFPv3((ulonglong *)(this + 0xd8));
    }
    iVar1 = param_1 * 8 + -0x7a8;
  }
  else {
    if ((param_1 & 0xfffffff0U) != 0x100) {
      __stream = (FILE *)(*(int *)(DAT_000b5610 + 0xb55f2) + 0xa8);
      fprintf(__stream,(char *)(DAT_000b5614 + 0xb55f8),"getFloatRegister",DAT_000b5618 + 0xb55ec,
              0x6d2,DAT_000b560c + 0xb55e8);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (this[0x49] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0) {
      this[0x49] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x1;
      if (this[0x48] == (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0) {
        Registers_arm::saveVFPWithFSTMD((ulonglong *)(this + 0x50));
      }
      else {
        Registers_arm::saveVFPWithFSTMX((ulonglong *)(this + 0x50));
      }
    }
    iVar1 = param_1 * 8 + -0x7b0;
  }
  return *(undefined8 *)(this + iVar1);
}


