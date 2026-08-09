/* Function: convertingActualArea2HWArea   @   000528fc */
/* Signature: undefined __thiscall convertingActualArea2HWArea(android * this, ExynosRect2 * param_1, ExynosRect * param_2) */

/* android::convertingActualArea2HWArea(ExynosRect2*, ExynosRect const*) */

void __thiscall
android::convertingActualArea2HWArea(android *this,ExynosRect2 *param_1,ExynosRect *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_2 + 8);
  iVar6 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)param_1 - *(int *)param_2;
  iVar1 = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_1 + 8) - *(int *)param_2;
  iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_2 + 4);
  *(int *)this = iVar2;
  *(int *)(this + 4) = iVar1;
  *(int *)(this + 8) = iVar3;
  *(int *)(this + 0xc) = iVar5;
  if (iVar2 < 0) {
    iVar2 = 0;
LAB_0005292a:
    *(int *)this = iVar2;
  }
  else if (iVar4 <= iVar2) {
    iVar2 = iVar4 + -1;
    goto LAB_0005292a;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
LAB_0005293c:
    *(int *)(this + 4) = iVar1;
  }
  else if (iVar6 <= iVar1) {
    iVar1 = iVar6 + -1;
    goto LAB_0005293c;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
LAB_0005294e:
    *(int *)(this + 8) = iVar3;
  }
  else if (iVar4 <= iVar3) {
    iVar3 = iVar4 + -1;
    goto LAB_0005294e;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  else {
    if (iVar5 < iVar6) goto LAB_00052968;
    iVar5 = iVar6 + -1;
  }
  *(int *)(this + 0xc) = iVar5;
LAB_00052968:
  if (iVar3 < iVar2) {
    *(int *)(this + 8) = iVar2;
  }
  if (iVar5 < iVar1) {
    *(int *)(this + 0xc) = iVar1;
  }
  return;
}


