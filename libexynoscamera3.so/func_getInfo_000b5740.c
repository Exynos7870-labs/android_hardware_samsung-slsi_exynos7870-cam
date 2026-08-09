/* Function: getInfo   @   000b5740 */
/* Signature: undefined __thiscall getInfo(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, unw_proc_info_t * param_1) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::getInfo(unw_proc_info_t*) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::getInfo
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,
          unw_proc_info_t *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined4 *)(this + 0x15c);
  uVar2 = *(undefined4 *)(this + 0x160);
  uVar3 = *(undefined4 *)(this + 0x164);
  uVar4 = *(undefined4 *)(this + 0x168);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x158);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar1 = *(undefined4 *)(this + 0x170);
  uVar2 = *(undefined4 *)(this + 0x174);
  uVar3 = *(undefined4 *)(this + 0x178);
  uVar4 = *(undefined4 *)(this + 0x17c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x16c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  return;
}


