/* Function: isSccCapture   @   000abe5e */
/* Signature: undefined __thiscall isSccCapture(ExynosCamera3Parameters * this) */

/* non-virtual thunk to android::ExynosCamera3Parameters::isSccCapture() */

byte __thiscall android::ExynosCamera3Parameters::isSccCapture(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters *pEVar1;
  byte bVar2;
  int iVar3;
  
  pEVar1 = this + -4;
  iVar3 = (**(code **)(*(int *)pEVar1 + 0x114))(pEVar1);
  bVar2 = (**(code **)(*(int *)pEVar1 + 0x10c))(pEVar1);
  return bVar2 & iVar3 != 0;
}


