/* Function: is3aaIspOtf   @   000abec0 */
/* Signature: undefined __thiscall is3aaIspOtf(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::is3aaIspOtf() */

byte __thiscall android::ExynosCamera3Parameters::is3aaIspOtf(ExynosCamera3Parameters *this)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x114))(this);
  bVar1 = (**(code **)(*(int *)this + 0x10c))(this);
  return iVar2 != 0 | ~bVar1 & 1;
}


