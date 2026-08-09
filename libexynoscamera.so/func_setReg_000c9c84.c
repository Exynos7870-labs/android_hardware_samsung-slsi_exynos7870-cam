/* Function: setReg   @   000c9c84 */
/* Signature: undefined __thiscall setReg(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1, uint param_2) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::setReg(int,
   unsigned int) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::setReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1,
          uint param_2)

{
  FILE *__stream;
  
  if (param_1 < 0xd) {
    if (param_1 != -2) {
      if (param_1 != -1) goto LAB_000c9caa;
      goto LAB_000c9ca2;
    }
  }
  else {
    if (param_1 == 0xf) {
LAB_000c9ca2:
      *(uint *)(this + 0x44) = param_2;
      return;
    }
    if (param_1 == 0xe) {
      *(uint *)(this + 0x40) = param_2;
      return;
    }
    if (param_1 != 0xd) {
LAB_000c9caa:
      if ((uint)param_1 < 0xd) {
        this = this + param_1 * 4;
      }
      if ((uint)param_1 < 0xd) {
        *(uint *)(this + 8) = param_2;
        return;
      }
      __stream = (FILE *)(*(int *)(DAT_000c9cf0 + 0xc9cd2) + 0xa8);
      fprintf(__stream,(char *)(DAT_000c9cf4 + 0xc9cd8),"setRegister",DAT_000c9cf8 + 0xc9ccc,0x5fe,
              DAT_000c9cec + 0xc9cc8);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  *(uint *)(this + 0x3c) = param_2;
  return;
}


