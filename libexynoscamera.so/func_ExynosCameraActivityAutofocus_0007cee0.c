/* Function: ExynosCameraActivityAutofocus   @   0007cee0 */
/* Signature: undefined __thiscall ExynosCameraActivityAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::ExynosCameraActivityAutofocus() */

void __thiscall
android::ExynosCameraActivityAutofocus::ExynosCameraActivityAutofocus
          (ExynosCameraActivityAutofocus *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = (int *)ExynosCameraActivityBase::ExynosCameraActivityBase
                            ((ExynosCameraActivityBase *)this);
  uVar5 = DAT_0007cf50;
  uVar4 = DAT_0007cf48;
  *(undefined2 *)(piVar6 + 6) = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(piVar6 + 0x1f) = 0;
  piVar6[7] = 2;
  piVar6[8] = 0;
  *(undefined8 *)(piVar6 + 0xd) = uVar4;
  *(undefined8 *)(piVar6 + 0xf) = uVar5;
  piVar6[0x11] = 1;
  piVar6[0x12] = -1;
  iVar7 = DAT_0007cf58;
  *(undefined4 *)((int)piVar6 + 0x56) = 0;
  *(undefined4 *)((int)piVar6 + 0x52) = 0;
  piVar6[0x13] = 0;
  piVar6[0x14] = 0;
  piVar6[9] = 0;
  piVar6[10] = iVar1;
  piVar6[0xb] = iVar2;
  piVar6[0xc] = iVar3;
  iVar7 = *(int *)(iVar7 + 0x7cf1a);
  piVar6[0x1b] = 0;
  piVar6[0x1c] = iVar1;
  piVar6[0x1d] = iVar2;
  piVar6[0x1e] = iVar3;
  piVar6[0x17] = 0;
  piVar6[0x18] = iVar1;
  piVar6[0x19] = iVar2;
  piVar6[0x1a] = iVar3;
  *piVar6 = iVar7 + 8;
  return;
}


