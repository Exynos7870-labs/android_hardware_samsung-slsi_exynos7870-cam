/* Function: step   @   000c9e94 */
/* Signature: undefined __thiscall step(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace, libunwind::Registers_arm>::step() */

int __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::step
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this)

{
  int iVar1;
  code *pcVar2;
  
  if (this[0x180] != (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0) {
    return 0;
  }
  iVar1 = stepWithEHABI(this);
  if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0x34))(this,1);
    if (this[0x180] != (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0) {
      return 0;
    }
    if (*(int *)(this + 0x168) != 0) {
      pcVar2 = *(code **)(*(int *)this + 0x10);
      iVar1 = (**(code **)(*(int *)this + 0xc))(this,0xfffffffe);
      (*pcVar2)(this,0xfffffffe,*(int *)(this + 0x168) + iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}


