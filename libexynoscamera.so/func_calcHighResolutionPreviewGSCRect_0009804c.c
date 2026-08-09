/* Function: calcHighResolutionPreviewGSCRect   @   0009804c */
/* Signature: undefined __thiscall calcHighResolutionPreviewGSCRect(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcHighResolutionPreviewGSCRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcHighResolutionPreviewGSCRect
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000980f8 + 0x98060);
  local_28 = 0;
  local_24 = 0;
  uVar6 = *(undefined4 *)(this + 0x7fa0);
  uVar1 = (**(code **)(*(int *)this + 0xcc))(this);
  iVar2 = (**(code **)(*(int *)this + 0x108))(this,*(undefined4 *)(this + 0x88));
  if (iVar2 == 1) {
    (**(code **)(*(int *)this + 0x24))(this,&local_24,&local_28);
  }
  else {
    local_24 = *(undefined4 *)(this + 0x801c);
    local_28 = *(undefined4 *)(this + 0x8020);
  }
  uVar4 = *(undefined4 *)(this + 0x7f9c);
  uVar5 = *(undefined4 *)(this + 0x7f98);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = local_24;
  *(undefined4 *)(param_1 + 0xc) = local_28;
  *(undefined4 *)(param_1 + 0x10) = local_24;
  *(undefined4 *)(param_1 + 0x14) = local_28;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  iVar2 = DAT_000980fc;
  *(undefined4 *)(param_2 + 8) = uVar5;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  piVar3 = *(int **)(iVar2 + 0x980dc);
  *(undefined4 *)(param_2 + 0x10) = uVar5;
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  *(undefined4 *)(param_2 + 0x18) = uVar6;
  iVar2 = *piVar3 - local_20;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


