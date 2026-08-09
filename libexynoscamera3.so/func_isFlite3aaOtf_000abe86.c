/* Function: isFlite3aaOtf   @   000abe86 */
/* Signature: undefined __thiscall isFlite3aaOtf(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::isFlite3aaOtf() */

uint __thiscall android::ExynosCamera3Parameters::isFlite3aaOtf(ExynosCamera3Parameters *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  uVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  uVar3 = 0;
  if (*(char *)(*(int *)(this + 0x80b0) + 0x3aa) != '\0') {
    uVar3 = (uint)(iVar1 == 0) | uVar2 ^ 1;
  }
  return uVar3;
}


