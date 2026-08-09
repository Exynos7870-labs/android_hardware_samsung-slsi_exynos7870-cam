/* Function: calcPreviewGSCRect   @   000c74f4 */
/* Signature: undefined __thiscall calcPreviewGSCRect(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcPreviewGSCRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPreviewGSCRect
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000c75bc + 0xc7506);
  local_30 = 0;
  iStack_2c = 0;
  local_38 = 0;
  iStack_34 = 0;
  local_40 = 0;
  iStack_3c = 0;
  local_48 = 0;
  iStack_44 = 0;
  uVar1 = getPreviewFormat(this);
  uVar2 = (**(code **)(*(int *)this + 0x40))(this);
  (**(code **)(*(int *)this + 0x20))(this,&iStack_44,&local_48);
  fVar4 = (float)getPreviewSize(this,&iStack_3c,&local_40);
  getCropRectAlign(iStack_44,local_48,iStack_3c,local_40,&iStack_2c,&local_30,&iStack_34,&local_38,
                   0x10,2,0,fVar4);
  *(int *)param_1 = iStack_2c;
  *(int *)(param_1 + 4) = local_30;
  *(int *)(param_1 + 8) = iStack_34;
  *(int *)(param_1 + 0xc) = local_38;
  *(int *)(param_1 + 0x10) = iStack_34;
  *(int *)(param_1 + 0x14) = local_38;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = iStack_3c;
  *(int *)(param_2 + 0xc) = local_40;
  *(int *)(param_2 + 0x10) = iStack_3c;
  *(int *)(param_2 + 0x14) = local_40;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  iVar3 = **(int **)(DAT_000c75c0 + 0xc75aa) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


