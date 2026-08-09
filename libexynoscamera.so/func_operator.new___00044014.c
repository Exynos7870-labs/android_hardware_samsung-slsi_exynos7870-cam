/* Function: operator.new[]   @   00044014 */
/* Signature: void * operator.new[](uint param_1) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_operator_new___000efe98)(param_1);
  return pvVar1;
}


