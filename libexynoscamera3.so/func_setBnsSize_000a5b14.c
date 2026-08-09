/* Function: setBnsSize   @   000a5b14 */
/* Signature: undefined __thiscall setBnsSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::setBnsSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::setBnsSize(ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_000a5b74 + 0xa5b20);
  *(int *)(this + 0x7fc4) = param_2;
  *(int *)(this + 0x7fc0) = param_1;
  updateHwSensorSize(this);
  (**(code **)(*(int *)this + 0x50))(this);
  if (**(int **)(DAT_000a5b78 + 0xa5b66) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


