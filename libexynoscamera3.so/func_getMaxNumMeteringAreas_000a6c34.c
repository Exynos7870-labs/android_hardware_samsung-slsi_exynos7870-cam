/* Function: getMaxNumMeteringAreas   @   000a6c34 */
/* Signature: undefined __thiscall getMaxNumMeteringAreas(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getMaxNumMeteringAreas() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getMaxNumMeteringAreas(ExynosCamera3Parameters *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 200);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)(*(int *)(this + 0x80b0) + 0x104);
  }
  return *puVar2;
}


