/* Function: getReprocessingBayerMode   @   000ab9ce */
/* Signature: undefined __thiscall getReprocessingBayerMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getReprocessingBayerMode() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getReprocessingBayerMode(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar1 == 0) && (this[0x7fea] == (ExynosCamera3Parameters)0x0)) {
    iVar1 = 0;
    if (this[0x83ad] != (ExynosCamera3Parameters)0x0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x5c))(this);
  }
  iVar2 = (**(code **)(*(int *)this + 0x14))(this);
  if (iVar2 != 1) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)this + 0xc))(this);
  uVar4 = 4;
  uVar3 = 2;
  if (iVar2 != 0) {
    uVar4 = 3;
    uVar3 = 1;
  }
  if (iVar1 != 0) {
    uVar3 = uVar4;
  }
  return uVar3;
}


