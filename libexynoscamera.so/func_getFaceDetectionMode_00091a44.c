/* Function: getFaceDetectionMode   @   00091a44 */
/* Signature: undefined __thiscall getFaceDetectionMode(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::getFaceDetectionMode(bool) */

byte __thiscall
android::ExynosCamera1Parameters::getFaceDetectionMode(ExynosCamera1Parameters *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*(int *)this + 0x114))(this);
    bVar4 = iVar2 != 0;
  }
  else {
    bVar4 = true;
  }
  iVar2 = (**(code **)(*(int *)this + 0x114))(this);
  if (iVar2 == 1) {
    bVar3 = 1;
  }
  else {
    iVar2 = getVtMode(this);
    bVar3 = bVar4 & iVar2 == 0;
    if (param_1) {
      bVar1 = (**(code **)(*(int *)this + 0xa0))(this);
      return (bVar1 ^ 1) & bVar3;
    }
  }
  return bVar3;
}


