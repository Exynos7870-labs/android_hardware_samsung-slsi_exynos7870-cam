/* Function: getReg   @   000b545c */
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
LAB_000b5482:
        if (0xc < (uint)param_1) {
          __stream = (FILE *)(*(int *)(DAT_000b54c8 + 0xb54ac) + 0xa8);
          fprintf(__stream,(char *)(DAT_000b54cc + 0xb54b2),"getRegister",DAT_000b54d0 + 0xb54a6,
                  0x5db,DAT_000b54c4 + 0xb54a2);
          fflush(__stream);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pUVar1 = this + param_1 * 4 + 8;
        goto LAB_000b548c;
      }
      goto LAB_000b5476;
    }
  }
  else {
    if (param_1 == 0xf) {
LAB_000b5476:
      pUVar1 = this + 0x44;
      goto LAB_000b548c;
    }
    if (param_1 == 0xe) {
      pUVar1 = this + 0x40;
      goto LAB_000b548c;
    }
    if (param_1 != 0xd) goto LAB_000b5482;
  }
  pUVar1 = this + 0x3c;
LAB_000b548c:
  return *(undefined4 *)pUVar1;
}


