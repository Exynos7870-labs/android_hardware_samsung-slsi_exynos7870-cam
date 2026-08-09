/* Function: __aeabi_ldivmod   @   000cad90 */
/* Signature: undefined __aeabi_ldivmod(void) */

void __aeabi_ldivmod(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_4 != 0 || param_3 != 0) {
    __gnu_ldivmod_helper();
    return;
  }
  bVar3 = param_2 == 0;
  iVar2 = param_2;
  if (bVar3) {
    iVar2 = param_1;
  }
  bVar1 = iVar2 < 0;
  bVar4 = param_1 != 0;
  if (bVar1) {
    param_2 = -0x80000000;
    param_1 = 0;
  }
  if ((!bVar3 || bVar4) && !bVar1) {
    param_2 = 0x7fffffff;
  }
  if ((!bVar3 || bVar4) && !bVar1) {
    param_1 = -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0004a388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___aeabi_idiv0_000f1fbc)(param_1,param_2);
  return;
}


