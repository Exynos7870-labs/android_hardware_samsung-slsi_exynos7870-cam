/* Function: getUseDynamicScc   @   000a99e4 */
/* Signature: undefined __thiscall getUseDynamicScc(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getUseDynamicScc() */

bool __thiscall android::ExynosCamera3Parameters::getUseDynamicScc(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters EVar1;
  byte bVar2;
  int iVar3;
  
  EVar1 = this[0x83af];
  bVar2 = (**(code **)(*(int *)this + 0x14))(this);
  iVar3 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar3 == 1) {
    return (bool)(EVar1 != (ExynosCamera3Parameters)0x0 & bVar2);
  }
  return EVar1 != (ExynosCamera3Parameters)0x0;
}


