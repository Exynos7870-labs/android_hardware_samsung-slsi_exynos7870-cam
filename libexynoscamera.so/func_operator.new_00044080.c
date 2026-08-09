/* Function: operator.new   @   00044080 */
/* Signature: void * operator.new(uint param_1) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_operator_new_000efebc)(param_1);
  return pvVar1;
}


