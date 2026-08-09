/* Function: getFdOrientation   @   000a9424 */
/* Signature: undefined __thiscall getFdOrientation(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getFdOrientation() */

int __thiscall android::ExynosCamera3Parameters::getFdOrientation(ExynosCamera3Parameters *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  iVar3 = 0x5a;
  if (iVar1 == 1) {
    iVar3 = 0x1c2;
  }
  uVar2 = iVar3 + *(int *)(this + 0x80a0);
  iVar1 = (int)((longlong)(int)uVar2 * -0x49f49f49 + ((ulonglong)uVar2 << 0x20) >> 0x20);
  return uVar2 + ((iVar1 >> 8) - (iVar1 >> 0x1f)) * -0x168;
}


