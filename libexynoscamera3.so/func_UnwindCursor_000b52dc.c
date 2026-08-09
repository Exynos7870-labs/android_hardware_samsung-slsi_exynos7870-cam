/* Function: UnwindCursor   @   000b52dc */
/* Signature: undefined __thiscall UnwindCursor(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, unw_context_t * param_1, LocalAddressSpace * param_2) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::UnwindCursor(unw_context_t*, libunwind::LocalAddressSpace&) */

UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::UnwindCursor
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,
          unw_context_t *param_1,LocalAddressSpace *param_2)

{
  int iVar1;
  
  iVar1 = DAT_000b5338;
  this[0x4a] = (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>)0x0;
  *(undefined2 *)(this + 0x48) = 0;
  *(LocalAddressSpace **)(this + 4) = param_2;
  *(int *)this = iVar1 + 0xb52f0;
  __aeabi_memcpy(this + 8,param_1,0x40);
  __aeabi_memclr(this + 0x50,0x88);
  __aeabi_memclr(this + 0xd8,0x80);
  *(undefined2 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x170) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x174) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x160) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x164) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return this;
}


