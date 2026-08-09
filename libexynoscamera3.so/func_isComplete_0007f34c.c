/* Function: isComplete   @   0007f34c */
/* Signature: undefined __thiscall isComplete(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::isComplete() */

uint __thiscall android::ExynosCamera3Request::isComplete(ExynosCamera3Request *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x11c))(this,0,this + 0x17a38);
  uVar2 = (**(code **)(*(int *)this + 0x11c))(this,3,this + 0x17a38);
  return uVar2 & uVar1;
}


