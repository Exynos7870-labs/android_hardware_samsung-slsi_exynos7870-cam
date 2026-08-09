/* Function: setReg   @   000b54e0 */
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
      if (param_1 != -1) goto LAB_000b5506;
      goto LAB_000b54fe;
    }
  }
  else {
    if (param_1 == 0xf) {
LAB_000b54fe:
      *(uint *)(this + 0x44) = param_2;
      return;
    }
    if (param_1 == 0xe) {
      *(uint *)(this + 0x40) = param_2;
      return;
    }
    if (param_1 != 0xd) {
LAB_000b5506:
      if ((uint)param_1 < 0xd) {
        this = this + param_1 * 4;
      }
      if ((uint)param_1 < 0xd) {
        *(uint *)(this + 8) = param_2;
        return;
      }
      __stream = (FILE *)(*(int *)(DAT_000b554c + 0xb552e) + 0xa8);
      fprintf(__stream,(char *)(DAT_000b5550 + 0xb5534),"setRegister",DAT_000b5554 + 0xb5528,0x5fe,
              DAT_000b5548 + 0xb5524);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  *(uint *)(this + 0x3c) = param_2;
  return;
}


