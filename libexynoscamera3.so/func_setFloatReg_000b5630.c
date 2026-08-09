/* Function: setFloatReg   @   000b5630 */
/* Signature: undefined __stdcall setFloatReg(int param_1, ulonglong param_2) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::setFloatReg(int,
   unsigned long long) */

void libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::setFloatReg
               (int param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  uint in_r1;
  FILE *__stream;
  
  if ((in_r1 & 0xfffffff0) == 0x110) {
    if (*(char *)(param_1 + 0x4a) == '\0') {
      *(undefined1 *)(param_1 + 0x4a) = 1;
      Registers_arm::saveVFPv3((ulonglong *)(param_1 + 0xd8));
    }
    puVar1 = (ulonglong *)(param_1 + in_r1 * 8 + -0x7a8);
  }
  else {
    if ((in_r1 & 0xfffffff0) != 0x100) {
      __stream = (FILE *)(*(int *)(DAT_000b56d0 + 0xb56b2) + 0xa8);
      fprintf(__stream,(char *)(DAT_000b56d4 + 0xb56b8),"setFloatRegister",DAT_000b56d8 + 0xb56ac,
              0x6f6,DAT_000b56cc + 0xb56a8);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*(char *)(param_1 + 0x49) == '\0') {
      *(undefined1 *)(param_1 + 0x49) = 1;
      if (*(char *)(param_1 + 0x48) == '\0') {
        Registers_arm::saveVFPWithFSTMD((ulonglong *)(param_1 + 0x50));
      }
      else {
        Registers_arm::saveVFPWithFSTMX((ulonglong *)(param_1 + 0x50));
      }
    }
    puVar1 = (ulonglong *)(param_1 + in_r1 * 8 + -0x7b0);
  }
  *puVar1 = param_2;
  return;
}


