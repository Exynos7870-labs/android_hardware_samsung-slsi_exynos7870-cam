/* Function: calcRecordingGSCRect   @   000c75c4 */
/* Signature: undefined __thiscall calcRecordingGSCRect(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcRecordingGSCRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcRecordingGSCRect
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000c76d8 + 0xc75d8);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  iStack_34 = 0;
  local_40 = 0;
  iStack_3c = 0;
  local_48 = 0;
  iStack_44 = 0;
  fVar1 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  uVar2 = (**(code **)(*(int *)this + 0x40))(this);
  uVar3 = getVideoFormat(this);
  (**(code **)(*(int *)this + 0x20))(this,&iStack_3c,&local_40);
  (**(code **)(*(int *)this + 0x18c))(this,&iStack_44,&local_48);
  if ((iStack_3c * 10) / local_40 == (iStack_44 * 10) / local_48) {
    local_38 = local_40;
    iStack_34 = iStack_3c;
    iVar4 = 0;
    iVar5 = 0;
  }
  else {
    getCropRectAlign(iStack_3c,local_40,iStack_44,local_48,&local_2c,&local_30,&iStack_34,&local_38,
                     2,2,0,fVar1 / DAT_000c76dc);
    iVar4 = local_2c;
    iVar5 = local_30;
  }
  *(int *)param_1 = iVar4;
  *(int *)(param_1 + 4) = iVar5;
  *(int *)(param_1 + 8) = iStack_34;
  *(int *)(param_1 + 0xc) = local_38;
  *(int *)(param_1 + 0x10) = iStack_3c;
  *(int *)(param_1 + 0x14) = local_40;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = iStack_44;
  *(int *)(param_2 + 0xc) = local_48;
  *(int *)(param_2 + 0x10) = iStack_44;
  *(int *)(param_2 + 0x14) = local_48;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  iVar4 = **(int **)(DAT_000c76e0 + 0xc76c4) - local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


