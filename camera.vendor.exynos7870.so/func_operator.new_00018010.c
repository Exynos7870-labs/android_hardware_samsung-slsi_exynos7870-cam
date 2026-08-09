/* Function: operator.new   @   00018010 */
/* Signature: void * operator.new(uint param_1) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_operator_new_0001a2d0)(param_1);
  return pvVar1;
}


