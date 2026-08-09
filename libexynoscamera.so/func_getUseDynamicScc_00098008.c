/* Function: getUseDynamicScc   @   00098008 */
/* Signature: undefined __thiscall getUseDynamicScc(ExynosCamera1Parameters * this) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getUseDynamicScc() */

byte __thiscall android::ExynosCamera1Parameters::getUseDynamicScc(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters *pEVar1;
  ExynosCamera1Parameters EVar2;
  byte bVar3;
  byte bVar4;
  
  pEVar1 = this + -4;
  EVar2 = this[0x844b];
  bVar3 = (**(code **)(*(int *)pEVar1 + 0x14))(pEVar1);
  bVar4 = (**(code **)(*(int *)pEVar1 + 0xa0))(pEVar1);
  return (bVar4 ^ 1 | bVar3) & EVar2 != (ExynosCamera1Parameters)0x0;
}


