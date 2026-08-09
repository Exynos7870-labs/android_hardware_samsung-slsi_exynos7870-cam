/* Function: setBnsSize   @   000938a0 */
/* Signature: undefined __thiscall setBnsSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::setBnsSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::setBnsSize(ExynosCamera1Parameters *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_00093900 + 0x938ac);
  *(int *)(this + 0x804c) = param_2;
  *(int *)(this + 0x8048) = param_1;
  updateHwSensorSize(this);
  (**(code **)(*(int *)this + 0x50))(this);
  if (**(int **)(DAT_00093904 + 0x938f2) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


