/* Function: m_setMeteringAreas   @   000a6924 */
/* Signature: undefined __thiscall m_setMeteringAreas(ExynosCamera3Parameters * this, uint param_1, ExynosRect * param_2, int * param_3) */

/* android::ExynosCamera3Parameters::m_setMeteringAreas(unsigned int, ExynosRect*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_setMeteringAreas
          (ExynosCamera3Parameters *this,uint param_1,ExynosRect *param_2,int *param_3)

{
  uint uVar1;
  ExynosRect2 *pEVar2;
  ExynosRect2 *pEVar3;
  
  uVar1 = (uint)((ulonglong)param_1 * 0x10);
  if ((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) {
    uVar1 = 0xffffffff;
  }
  pEVar2 = operator_new__(uVar1);
  if (param_1 != 0) {
    __aeabi_memclr4(pEVar2,param_1 << 4);
    uVar1 = param_1;
    pEVar3 = pEVar2;
    do {
      convertingRectToRect2(param_2,pEVar3);
      uVar1 = uVar1 - 1;
      pEVar3 = pEVar3 + 0x10;
      param_2 = param_2 + 0x1c;
    } while (uVar1 != 0);
  }
  m_setMeteringAreas(this,param_1,pEVar2,param_3);
                    /* WARNING: Could not recover jumptable at 0x000b6468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b646c + 0xb6470))(pEVar2);
  return;
}


