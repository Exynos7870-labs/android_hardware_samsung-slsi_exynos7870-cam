/* Function: precreate   @   0006bfbc */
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
  __android_log_print(3,DAT_0006c108 + 0x6bfe0,DAT_0006c10c + 0x6bfe2,*(undefined4 *)(this + 0xfc0),
                      pEVar9,"precreate",0x58);
  iVar7 = 0;
  iVar10 = DAT_0006c110 + 0x6bff8;
  iVar8 = DAT_0006c114 + 0x6bffa;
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
LAB_0006c096:
    iVar7 = 0;
    uVar6 = *(undefined4 *)(this + 0xfc0);
    *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x1a8) = 0;
    iVar10 = (**(code **)(*(int *)this + 0x84))(this);
    uVar11 = 0x78;
    uVar4 = 4;
    pcVar5 = (char *)(DAT_0006c12c + 0x6c0c8);
    iVar8 = DAT_0006c128 + 0x6c0ca;
  }
  else {
    this_00 = operator_new(0x11e0);
    piVar3 = (int *)ExynosCameraNode::ExynosCameraNode(this_00);
    *(int **)(this + 0x78) = piVar3;
    iVar7 = (**(code **)(*piVar3 + 0x10))(piVar3,&DAT_0006c118,*(undefined4 *)(this + 0xfc0));
    if (iVar7 < 0) {
      uVar11 = 0x68;
      uVar6 = *(undefined4 *)(this + 0xfc0);
      iVar8 = DAT_0006c174 + 0x6c0d8;
      pcVar5 = (char *)(DAT_0006c178 + 0x6c0de);
    }
    else {
      iVar7 = (**(code **)(**(int **)(this + 0x78) + 0x24))(*(int **)(this + 0x78),0x65);
      uVar6 = *(undefined4 *)(this + 0xfc0);
      if (-1 < iVar7) {
        __android_log_print(3,DAT_0006c120 + 0x6c086,DAT_0006c124 + 0x6c08c,uVar6,pEVar9,"precreate"
                            ,0x65);
        goto LAB_0006c096;
      }
      uVar11 = 0x6e;
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): OUTPUT_NODE open fail, ret(%d)";
      iVar8 = DAT_0006c130 + 0x6c0ec;
    }
    uVar4 = 6;
    iVar10 = iVar7;
  }
  __android_log_print(uVar4,iVar8,pcVar5,uVar6,pEVar9,"precreate",uVar11,iVar10);
  return iVar7;
}


