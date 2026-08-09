/* Function: isSccCapture   @   000abe38 */
/* Signature: undefined __thiscall isSccCapture(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::isSccCapture() */

byte __thiscall android::ExynosCamera3Parameters::isSccCapture(ExynosCamera3Parameters *this)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)this + 0x114))(this);
  bVar1 = (**(code **)(*(int *)this + 0x10c))(this);
  return bVar1 & iVar2 != 0;
}


