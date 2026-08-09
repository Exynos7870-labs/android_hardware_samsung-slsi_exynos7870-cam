/* Function: convertingAndroidArea2HWArea   @   0004abc0 */
/* Signature: undefined __thiscall convertingAndroidArea2HWArea(android * this, ExynosRect2 * param_1, ExynosRect * param_2) */

/* android::convertingAndroidArea2HWArea(ExynosRect2*, ExynosRect const*) */

void __thiscall
android::convertingAndroidArea2HWArea(android *this,ExynosRect2 *param_1,ExynosRect *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar3 = *(int *)(param_2 + 8);
  iVar9 = *(int *)(param_2 + 0xc);
  iVar4 = (*(int *)param_1 + 1000) * iVar3;
  iVar10 = iVar4 / 2000;
  *(int *)this = iVar10;
  iVar5 = (*(int *)(param_1 + 4) + 1000) * iVar9;
  iVar8 = iVar5 / 2000;
  *(int *)(this + 4) = iVar8;
  iVar7 = (*(int *)(param_1 + 8) + 1000) * iVar3;
  iVar2 = iVar7 / 2000;
  *(int *)(this + 8) = iVar2;
  iVar6 = (*(int *)(param_1 + 0xc) + 1000) * iVar9;
  iVar1 = iVar6 / 2000;
  *(int *)(this + 0xc) = iVar1;
  if (iVar4 < -1999) {
    iVar10 = 0;
LAB_0004ac4e:
    *(int *)this = iVar10;
  }
  else if (iVar3 <= iVar10) {
    iVar10 = iVar3 + -1;
    goto LAB_0004ac4e;
  }
  if (iVar5 < -1999) {
    iVar8 = 0;
LAB_0004ac64:
    *(int *)(this + 4) = iVar8;
  }
  else if (iVar9 <= iVar8) {
    iVar8 = iVar9 + -1;
    goto LAB_0004ac64;
  }
  if (iVar7 < -1999) {
    iVar2 = 0;
LAB_0004ac76:
    *(int *)(this + 8) = iVar2;
  }
  else if (iVar3 <= iVar2) {
    iVar2 = iVar3 + -1;
    goto LAB_0004ac76;
  }
  if (iVar6 < -1999) {
    iVar1 = 0;
  }
  else {
    if (iVar1 < iVar9) goto LAB_0004ac8a;
    iVar1 = iVar9 + -1;
  }
  *(int *)(this + 0xc) = iVar1;
LAB_0004ac8a:
  if (iVar2 < iVar10) {
    *(int *)(this + 8) = iVar10;
  }
  if (iVar1 < iVar8) {
    *(int *)(this + 0xc) = iVar8;
  }
  return;
}


