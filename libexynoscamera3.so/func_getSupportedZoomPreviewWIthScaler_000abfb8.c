/* Function: getSupportedZoomPreviewWIthScaler   @   000abfb8 */
/* Signature: undefined __thiscall getSupportedZoomPreviewWIthScaler(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSupportedZoomPreviewWIthScaler() */

uint __thiscall
android::ExynosCamera3Parameters::getSupportedZoomPreviewWIthScaler(ExynosCamera3Parameters *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  uVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar1 != 0) {
    return uVar2;
  }
  return (uint)(*(int *)(this + 0x8068) != 1 && (*(uint *)(this + 0x838c) & 0xfffffffe) == 2);
}


