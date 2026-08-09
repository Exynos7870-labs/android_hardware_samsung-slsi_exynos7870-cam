/* Function: getUseDynamicScc   @   00097fd0 */
/* Signature: undefined __thiscall getUseDynamicScc(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getUseDynamicScc() */

bool __thiscall android::ExynosCamera1Parameters::getUseDynamicScc(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters EVar1;
  byte bVar2;
  int iVar3;
  
  EVar1 = this[0x844f];
  bVar2 = (**(code **)(*(int *)this + 0x14))(this);
  iVar3 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar3 == 1) {
    return (bool)(EVar1 != (ExynosCamera1Parameters)0x0 & bVar2);
  }
  return EVar1 != (ExynosCamera1Parameters)0x0;
}


