/* Function: isComplete   @   0007f37a */
/* Signature: undefined __thiscall isComplete(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::isComplete() */

uint __thiscall android::ExynosCamera3Request::isComplete(ExynosCamera3Request *this)

{
  uint uVar1;
  uint uVar2;
  ExynosCamera3Request *pEVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)this + -0xdc);
  pEVar3 = this + iVar4;
  uVar1 = (**(code **)(*(int *)(this + iVar4) + 0x11c))(pEVar3,0,pEVar3 + 0x17a38);
  uVar2 = (**(code **)(*(int *)(this + iVar4) + 0x11c))(pEVar3,3,pEVar3 + 0x17a38);
  return uVar2 & uVar1;
}


