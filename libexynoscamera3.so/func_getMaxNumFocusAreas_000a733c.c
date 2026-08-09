/* Function: getMaxNumFocusAreas   @   000a733c */
/* Signature: undefined __thiscall getMaxNumFocusAreas(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getMaxNumFocusAreas() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getMaxNumFocusAreas(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0xc4);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0x10c);
  }
  return *puVar2;
}


