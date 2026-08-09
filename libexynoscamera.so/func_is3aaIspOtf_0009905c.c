/* Function: is3aaIspOtf   @   0009905c */
/* Signature: undefined __thiscall is3aaIspOtf(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::is3aaIspOtf() */

byte __thiscall android::ExynosCamera1Parameters::is3aaIspOtf(ExynosCamera1Parameters *this)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x114))(this);
  bVar1 = (**(code **)(*(int *)this + 0x10c))(this);
  return iVar2 != 0 | ~bVar1 & 1;
}


