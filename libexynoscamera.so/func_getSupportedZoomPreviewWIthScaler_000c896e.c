/* Function: getSupportedZoomPreviewWIthScaler   @   000c896e */
/* Signature: undefined __thiscall getSupportedZoomPreviewWIthScaler(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSupportedZoomPreviewWIthScaler() */

uint __thiscall
android::ExynosCamera1Parameters::getSupportedZoomPreviewWIthScaler(ExynosCamera1Parameters *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  uVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  uVar3 = getFastFpsMode(this);
  if (iVar1 != 0) {
    return uVar2;
  }
  return (uint)((uVar3 & 0xfffffffe) == 2 && *(int *)(this + 0x80f0) != 1);
}


