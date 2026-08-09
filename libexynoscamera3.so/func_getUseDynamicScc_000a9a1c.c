/* Function: getUseDynamicScc   @   000a9a1c */
/* Signature: undefined __thiscall getUseDynamicScc(ExynosCamera3Parameters * this) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getUseDynamicScc() */

byte __thiscall android::ExynosCamera3Parameters::getUseDynamicScc(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters *pEVar1;
  ExynosCamera3Parameters EVar2;
  byte bVar3;
  byte bVar4;
  
  pEVar1 = this + -4;
  EVar2 = this[0x83ab];
  bVar3 = (**(code **)(*(int *)pEVar1 + 0x14))(pEVar1);
  bVar4 = (**(code **)(*(int *)pEVar1 + 0xa0))(pEVar1);
  return (bVar4 ^ 1 | bVar3) & EVar2 != (ExynosCamera3Parameters)0x0;
}


