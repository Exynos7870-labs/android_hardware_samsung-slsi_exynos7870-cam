/* Function: getHorizontalViewAngle   @   000a8cb8 */
/* Signature: undefined __thiscall getHorizontalViewAngle(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getHorizontalViewAngle() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getHorizontalViewAngle(ExynosCamera3Parameters *this)

{
  ExynosCamera3Parameters *pEVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x80b0);
  if ((*(int *)(iVar2 + 0x34) * 100) / *(int *)(iVar2 + 0x38) == 0xb1) {
    pEVar1 = this + 0x836c;
  }
  else {
    pEVar1 = (ExynosCamera3Parameters *)(iVar2 + *(int *)(this + 0x7f9c) * 4 + 0x6c);
  }
  return *(undefined4 *)pEVar1;
}


