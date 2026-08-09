/* Function: precreate   @   0006be08 */
/* Signature: undefined __thiscall precreate(ExynosCameraPipe * this, int * param_1) */

/* android::ExynosCameraPipe::precreate(int*) */

int __thiscall android::ExynosCameraPipe::precreate(ExynosCameraPipe *this,int *param_1)

{
  int iVar1;
  int iVar2;
  ExynosCameraNode *this_00;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ExynosCameraPipe *pEVar9;
  int iVar10;
  undefined4 uVar11;
  
  pEVar9 = this + 0x1ac;
  __android_log_print(3,DAT_0006bf54 + 0x6be2c,DAT_0006bf58 + 0x6be2e,*(undefined4 *)(this + 0xfc0),
                      pEVar9,"precreate",0x58);
  iVar7 = 0;
  iVar10 = DAT_0006bf5c + 0x6be44;
  iVar8 = DAT_0006bf60 + 0x6be46;
  do {
    if (param_1 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      __android_log_print(3,iVar10,iVar8,*(undefined4 *)(this + 0xfc0),pEVar9,"precreate",0x5d,iVar7
                          ,param_1[iVar7]);
      iVar2 = param_1[iVar7];
    }
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    *(int *)(this + iVar1 + 0x140) = iVar2;
  } while (iVar7 != 0x19);
  iVar7 = (**(code **)(*(int *)this + 0x138))(this,*(undefined4 *)(this + 0xdc));
  if (iVar7 == 0) {
LAB_0006bee2:
    iVar7 = 0;
    uVar6 = *(undefined4 *)(this + 0xfc0);
    *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x1a8) = 0;
    iVar10 = (**(code **)(*(int *)this + 0x84))(this);
    uVar11 = 0x78;
    uVar4 = 4;
    pcVar5 = (char *)(DAT_0006bf78 + 0x6bf14);
    iVar8 = DAT_0006bf74 + 0x6bf16;
  }
  else {
    this_00 = operator_new(0x11e0);
    piVar3 = (int *)ExynosCameraNode::ExynosCameraNode(this_00);
    *(int **)(this + 0x78) = piVar3;
    iVar7 = (**(code **)(*piVar3 + 0x10))(piVar3,&DAT_0006bf64,*(undefined4 *)(this + 0xfc0));
    if (iVar7 < 0) {
      uVar11 = 0x68;
      uVar6 = *(undefined4 *)(this + 0xfc0);
      iVar8 = DAT_0006bfc0 + 0x6bf24;
      pcVar5 = (char *)(DAT_0006bfc4 + 0x6bf2a);
    }
    else {
      iVar7 = (**(code **)(**(int **)(this + 0x78) + 0x24))(*(int **)(this + 0x78),0x65);
      uVar6 = *(undefined4 *)(this + 0xfc0);
      if (-1 < iVar7) {
        __android_log_print(3,DAT_0006bf6c + 0x6bed2,DAT_0006bf70 + 0x6bed8,uVar6,pEVar9,"precreate"
                            ,0x65);
        goto LAB_0006bee2;
      }
      uVar11 = 0x6e;
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): OUTPUT_NODE open fail, ret(%d)";
      iVar8 = DAT_0006bf7c + 0x6bf38;
    }
    uVar4 = 6;
    iVar10 = iVar7;
  }
  __android_log_print(uVar4,iVar8,pcVar5,uVar6,pEVar9,"precreate",uVar11,iVar10);
  return iVar7;
}


