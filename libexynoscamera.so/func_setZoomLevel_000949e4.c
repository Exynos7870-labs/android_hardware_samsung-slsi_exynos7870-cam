/* Function: setZoomLevel   @   000949e4 */
/* Signature: undefined __thiscall setZoomLevel(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::setZoomLevel(int) */

void __thiscall
android::ExynosCamera1Parameters::setZoomLevel(ExynosCamera1Parameters *this,int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_00094a5c + 0x949f4);
  local_14 = 0;
  uStack_10 = 0;
  local_1c = 0;
  uStack_18 = 0;
  *(int *)(this + 0x8080) = param_1;
  (**(code **)(*(int *)this + 0x34))(this,&uStack_10,&local_14);
  (**(code **)(*(int *)this + 0x20))(this,&uStack_18,&local_1c);
  (**(code **)(*(int *)this + 0x50))(this);
  iVar1 = **(int **)(DAT_00094a60 + 0x94a4c) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


