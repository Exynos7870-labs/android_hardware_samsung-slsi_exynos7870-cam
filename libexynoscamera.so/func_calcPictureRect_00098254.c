/* Function: calcPictureRect   @   00098254 */
/* Signature: undefined __thiscall calcPictureRect(ExynosCamera1Parameters * this, int param_1, int param_2, ExynosRect * param_3, ExynosRect * param_4) */

/* android::ExynosCamera1Parameters::calcPictureRect(int, int, ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPictureRect
          (ExynosCamera1Parameters *this,int param_1,int param_2,ExynosRect *param_3,
          ExynosRect *param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;
  
  local_24 = **(int **)(DAT_0009831c + 0x98266);
  local_2c = 0;
  iStack_28 = 0;
  local_34 = 0;
  local_30 = 0;
  local_3c = 0;
  local_38 = 0;
  fVar1 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  uVar2 = (**(code **)(*(int *)this + 0xcc))(this);
  (**(code **)(*(int *)this + 0x24))(this,&iStack_28,&local_2c);
  getCropRectAlign(param_1,param_2,iStack_28,local_2c,&local_30,&local_34,&local_38,&local_3c,2,2,0,
                   fVar1 / DAT_00098320);
  *(int *)param_3 = local_30;
  *(int *)(param_3 + 4) = local_34;
  *(int *)(param_3 + 8) = local_38;
  *(int *)(param_3 + 0x14) = param_2;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(int *)(param_3 + 0xc) = local_3c;
  *(int *)(param_3 + 0x10) = param_1;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  *(int *)(param_4 + 8) = iStack_28;
  *(int *)(param_4 + 0xc) = local_2c;
  *(int *)(param_4 + 0x10) = iStack_28;
  *(int *)(param_4 + 0x14) = local_2c;
  *(undefined4 *)(param_4 + 0x18) = 0x56595559;
  iVar3 = **(int **)(DAT_00098324 + 0x9830a) - local_24;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


