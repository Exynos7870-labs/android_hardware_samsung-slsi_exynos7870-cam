/* Function: convertingSrcArea2DstArea   @   00052b18 */
/* Signature: undefined __thiscall convertingSrcArea2DstArea(android * this, ExynosRect2 * param_1, ExynosRect * param_2, ExynosRect * param_3) */

/* android::convertingSrcArea2DstArea(ExynosRect2*, ExynosRect const*, ExynosRect const*) */

void __thiscall
android::convertingSrcArea2DstArea
          (android *this,ExynosRect2 *param_1,ExynosRect *param_2,ExynosRect *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_3 + 8);
  iVar8 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_2 + 8);
  iVar6 = *(int *)(param_2 + 0xc);
  iVar2 = (*(int *)param_1 * iVar7) / iVar5;
  iVar3 = (*(int *)(param_1 + 4) * iVar8) / iVar6;
  *(int *)this = iVar2;
  *(int *)(this + 4) = iVar3;
  iVar5 = (iVar4 * iVar7) / iVar5;
  iVar6 = (iVar1 * iVar8) / iVar6;
  *(int *)(this + 8) = iVar5;
  *(int *)(this + 0xc) = iVar6;
  if (iVar2 < 0) {
    iVar2 = 0;
LAB_00052b62:
    *(int *)this = iVar2;
  }
  else if (iVar7 <= iVar2) {
    iVar2 = iVar7 + -1;
    goto LAB_00052b62;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
LAB_00052b74:
    *(int *)(this + 4) = iVar3;
  }
  else if (iVar8 <= iVar3) {
    iVar3 = iVar8 + -1;
    goto LAB_00052b74;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
LAB_00052b86:
    *(int *)(this + 8) = iVar5;
  }
  else if (iVar7 <= iVar5) {
    iVar5 = iVar7 + -1;
    goto LAB_00052b86;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else {
    if (iVar6 < iVar8) goto LAB_00052ba0;
    iVar6 = iVar8 + -1;
  }
  *(int *)(this + 0xc) = iVar6;
LAB_00052ba0:
  if (iVar5 < iVar2) {
    *(int *)(this + 8) = iVar2;
  }
  if (iVar6 < iVar3) {
    *(int *)(this + 0xc) = iVar3;
  }
  return;
}


