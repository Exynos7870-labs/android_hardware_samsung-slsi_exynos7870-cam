/* Function: setZoomLevel   @   000a6550 */
/* Signature: undefined __thiscall setZoomLevel(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::setZoomLevel(int) */

void __thiscall
android::ExynosCamera3Parameters::setZoomLevel(ExynosCamera3Parameters *this,int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a65c8 + 0xa6560);
  local_14 = 0;
  uStack_10 = 0;
  local_1c = 0;
  uStack_18 = 0;
  *(int *)(this + 0x7ff8) = param_1;
  (**(code **)(*(int *)this + 0x34))(this,&uStack_10,&local_14);
  (**(code **)(*(int *)this + 0x20))(this,&uStack_18,&local_1c);
  (**(code **)(*(int *)this + 0x50))(this);
  iVar1 = **(int **)(DAT_000a65cc + 0xa65b8) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


