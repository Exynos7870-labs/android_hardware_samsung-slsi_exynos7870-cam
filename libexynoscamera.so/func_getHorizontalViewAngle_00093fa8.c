/* Function: getHorizontalViewAngle   @   00093fa8 */
/* Signature: undefined __thiscall getHorizontalViewAngle(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getHorizontalViewAngle() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getHorizontalViewAngle(ExynosCamera1Parameters *this)

{
  ExynosCamera1Parameters *pEVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x8138);
  if ((*(int *)(iVar2 + 0xc4) * 100) / *(int *)(iVar2 + 200) == 0xb1) {
    pEVar1 = this + 0x83f4;
  }
  else {
    pEVar1 = (ExynosCamera1Parameters *)(iVar2 + *(int *)(this + 0x8024) * 4 + 0xfc);
  }
  return *(undefined4 *)pEVar1;
}


