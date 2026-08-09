/* Function: getBinningMode   @   000a5028 */
/* Signature: undefined __thiscall getBinningMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getBinningMode() */

bool __thiscall android::ExynosCamera3Parameters::getBinningMode(ExynosCamera3Parameters *this)

{
  int iVar1;
  
  if (((*(int *)(*(int *)(this + 0x80b0) + 0x484) != 0) &&
      (*(int *)(*(int *)(this + 0x80b0) + 0x4cc) != 0)) &&
     (iVar1 = (**(code **)(*(int *)this + 0x10c))(this), iVar1 == 0)) {
    if ((*(int *)(this + 0x8064) != 3) && (*(int *)(this + 0x8064) - 1U < 4)) {
      return true;
    }
    return *(int *)(this + 0x83a8) == 1;
  }
  return false;
}


