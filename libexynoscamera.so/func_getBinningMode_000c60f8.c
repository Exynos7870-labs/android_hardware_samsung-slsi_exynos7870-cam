/* Function: getBinningMode   @   000c60f8 */
/* Signature: undefined __thiscall getBinningMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getBinningMode() */

byte __thiscall android::ExynosCamera1Parameters::getBinningMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  
  if (((*(int *)(*(int *)(this + 0x8138) + 0xad4) != 0) &&
      (*(int *)(*(int *)(this + 0x8138) + 0xb1c) != 0)) &&
     (iVar1 = (**(code **)(*(int *)this + 0x10c))(this), iVar1 == 0)) {
    if ((*(int *)(this + 0x80ec) != 3) && (*(int *)(this + 0x80ec) - 1U < 4)) {
      return 1;
    }
    if (*(int *)(this + 0x8444) == 1) {
      return (byte)this[0x8121] ^ 1;
    }
  }
  return 0;
}


