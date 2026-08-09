/* Function: restoreSavedFloatRegisters   @   000b58b0 */
/* Signature: undefined __thiscall restoreSavedFloatRegisters(Registers_arm * this) */

/* libunwind::Registers_arm::restoreSavedFloatRegisters() */

void __thiscall libunwind::Registers_arm::restoreSavedFloatRegisters(Registers_arm *this)

{
  if (this[0x41] != (Registers_arm)0x0) {
    if (this[0x40] == (Registers_arm)0x0) {
      restoreVFPWithFLDMD((ulonglong *)(this + 0x48));
    }
    else {
      restoreVFPWithFLDMX((ulonglong *)(this + 0x48));
    }
  }
  if (this[0x42] == (Registers_arm)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b6488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_000b6490 + DAT_000b648c))(this + 0xd0);
  return;
}


