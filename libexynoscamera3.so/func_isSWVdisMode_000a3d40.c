/* Function: isSWVdisMode   @   000a3d40 */
/* Signature: undefined __thiscall isSWVdisMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::isSWVdisMode() */

undefined4 __thiscall android::ExynosCamera3Parameters::isSWVdisMode(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(this + 0x7f14);
  iVar4 = *(int *)(this + 0x7f10);
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x114))(this), iVar1 == 0)) &&
      (this[0x7fed] == (ExynosCamera3Parameters)0x0)) &&
     (this[0x7ff0] != (ExynosCamera3Parameters)0x0)) {
    if ((iVar4 == 0x780 && iVar3 == 0x438) || (uVar2 = 0, iVar4 == 0x500 && iVar3 == 0x2d0)) {
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


