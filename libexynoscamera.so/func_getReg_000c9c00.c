/* Function: getReg   @   000c9c00 */
/* Signature: undefined __thiscall getReg(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, int param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::getReg(int) */

undefined4 __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::getReg
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,int param_1)

{
  UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *pUVar1;
  FILE *__stream;
  
  if (param_1 < 0xd) {
    if (param_1 != -2) {
      if (param_1 != -1) {
LAB_000c9c26:
        if (0xc < (uint)param_1) {
          __stream = (FILE *)(*(int *)(DAT_000c9c6c + 0xc9c50) + 0xa8);
          fprintf(__stream,(char *)(DAT_000c9c70 + 0xc9c56),"getRegister",DAT_000c9c74 + 0xc9c4a,
                  0x5db,DAT_000c9c68 + 0xc9c46);
          fflush(__stream);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pUVar1 = this + param_1 * 4 + 8;
        goto LAB_000c9c30;
      }
      goto LAB_000c9c1a;
    }
  }
  else {
    if (param_1 == 0xf) {
LAB_000c9c1a:
      pUVar1 = this + 0x44;
      goto LAB_000c9c30;
    }
    if (param_1 == 0xe) {
      pUVar1 = this + 0x40;
      goto LAB_000c9c30;
    }
    if (param_1 != 0xd) goto LAB_000c9c26;
  }
  pUVar1 = this + 0x3c;
LAB_000c9c30:
  return *(undefined4 *)pUVar1;
}


