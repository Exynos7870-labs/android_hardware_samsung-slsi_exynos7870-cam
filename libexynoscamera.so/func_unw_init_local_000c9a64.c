/* Function: unw_init_local   @   000c9a64 */
/* Signature: undefined unw_init_local(void) */

undefined4
unw_init_local(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *param_1,
              unw_context_t *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::
                  UnwindCursor(param_1,param_2,(LocalAddressSpace *)(DAT_000c9a7c + 0xc9a6c));
  (**(code **)(*piVar1 + 0x34))(piVar1,0);
  return 0;
}


