/* Function: calcPreviewGSCRect   @   000a9a60 */
/* Signature: undefined __thiscall calcPreviewGSCRect(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::calcPreviewGSCRect(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPreviewGSCRect
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a9b08 + 0xa9a74);
  local_30 = 0;
  uStack_2c = 0;
  uVar5 = *(undefined4 *)(this + 0x7f18);
  uVar1 = (**(code **)(*(int *)this + 0x40))(this);
  fVar7 = (float)(**(code **)(*(int *)this + 0x20))(this,&uStack_2c,&local_30);
  iVar6 = *(int *)(this + 0x7f14);
  iVar4 = *(int *)(this + 0x7f10);
  getCropRectAlign(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),iVar4,iVar6,(int *)param_1,
                   (int *)(param_1 + 4),(int *)(param_1 + 8),(int *)(param_1 + 0xc),2,2,0,fVar7);
  iVar3 = DAT_000a9b0c;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  piVar2 = *(int **)(iVar3 + 0xa9ae4);
  *(int *)(param_2 + 8) = iVar4;
  *(int *)(param_2 + 0xc) = iVar6;
  *(int *)(param_2 + 0x10) = iVar4;
  *(int *)(param_2 + 0x14) = iVar6;
  *(undefined4 *)(param_2 + 0x18) = uVar5;
  iVar3 = *piVar2 - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


