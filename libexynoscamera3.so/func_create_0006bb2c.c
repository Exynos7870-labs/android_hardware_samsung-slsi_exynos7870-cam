/* Function: create   @   0006bb2c */
/* Signature: undefined __thiscall create(ExynosCameraPipe * this, int * param_1) */

/* android::ExynosCameraPipe::create(int*) */

int __thiscall android::ExynosCameraPipe::create(ExynosCameraPipe *this,int *param_1)

{
  int iVar1;
  ExynosCameraNode *this_00;
  int *piVar2;
  Thread *this_01;
  ExynosCameraList<android::ExynosCameraFrame*> *this_02;
  ExynosCameraPipe *pEVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ExynosCameraPipe *pEVar9;
  ExynosCameraPipe *pEVar10;
  
  pEVar9 = this + 0x1ac;
  __android_log_print(3,DAT_0006bd50 + 0x6bb54,DAT_0006bd54 + 0x6bb4c,*(undefined4 *)(this + 0xfc0),
                      pEVar9,"create",0x21);
  iVar7 = 0;
  iVar8 = DAT_0006bd58 + 0x6bb68;
  pEVar10 = this + 0x140;
  do {
    if (param_1 == (int *)0x0) {
      iVar1 = -1;
      pEVar3 = pEVar10;
    }
    else {
      __android_log_print(3,iVar8,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set new sensorIds[%d] : %d -> %d",
                          *(undefined4 *)(this + 0xfc0),pEVar9,"create",0x26,iVar7,
                          *(undefined4 *)pEVar10,param_1[iVar7]);
      iVar1 = param_1[iVar7];
      pEVar3 = this + iVar7 * 4 + 0x140;
    }
    iVar7 = iVar7 + 1;
    pEVar10 = pEVar10 + 4;
    *(int *)pEVar3 = iVar1;
  } while (iVar7 != 0x19);
  pEVar10 = this + 0xdc;
  iVar7 = (**(code **)(*(int *)this + 0x138))(this,*(undefined4 *)pEVar10);
  if (iVar7 != 0) {
    this_00 = operator_new(0x11e0);
    piVar2 = (int *)ExynosCameraNode::ExynosCameraNode(this_00);
    *(int **)(this + 0x78) = piVar2;
    iVar7 = (**(code **)(*piVar2 + 0x10))(piVar2,pEVar9,*(undefined4 *)(this + 0xfc0));
    if (iVar7 < 0) {
      uVar5 = *(undefined4 *)(this + 0xfc0);
      pcVar4 = (char *)(DAT_0006be04 + 0x6bd1c);
      uVar6 = 0x32;
      iVar8 = DAT_0006be00 + 0x6bd26;
      goto LAB_0006bd3a;
    }
    iVar7 = (**(code **)(**(int **)(this + 0x78) + 0x24))
                      (*(int **)(this + 0x78),*(undefined4 *)(this + 0xdc));
    uVar5 = *(undefined4 *)(this + 0xfc0);
    if (iVar7 < 0) {
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):OUTPUT_NODE open fail, ret(%d)";
      uVar6 = 0x38;
      iVar8 = DAT_0006bdc0 + 0x6bd3c;
      goto LAB_0006bd3a;
    }
    __android_log_print(3,DAT_0006bd9c + 0x6bc22,DAT_0006bda0 + 0x6bc1c,uVar5,pEVar9,"create",
                        *(undefined4 *)pEVar10);
  }
  *(undefined4 *)(this + 0x1a4) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(this + 0x1a8) = 0;
  iVar7 = (**(code **)(*(int *)this + 0x108))(this,this + 0x78,pEVar10,this + 0x140);
  if (-1 < iVar7) {
    this_01 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(this_01 + 0x3c));
    android::Thread::Thread(this_01,(bool)((char)*(undefined4 *)(DAT_0006bda4 + 0x6bc66) + '\x04'));
    iVar7 = DAT_0006bda8;
    this_01[0x38] = (Thread)0x0;
    iVar7 = *(int *)(iVar7 + 0x6bc78);
    *(int *)(this_01 + 0x3c) = iVar7 + 0x50;
    *(int *)this_01 = iVar7 + 0xc;
    *(ExynosCameraPipe **)(this_01 + 0x24) = this;
    *(undefined4 *)(this_01 + 0x2c) = 0xf0;
    *(undefined4 *)(this_01 + 0x30) = 1;
    *(int *)(this_01 + 0x28) = DAT_0006bdac + 0x6bc92;
    *(undefined4 *)(this_01 + 0x34) = 0;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x70),
               (ExynosCameraThread *)this_01);
    this_02 = operator_new(0x30);
    uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(this_02);
    uVar6 = *(undefined4 *)(this + 0xfc0);
    *(undefined4 *)(this + 0x114c) = 5;
    *(undefined4 *)(this + 0xfc4) = 0;
    *(undefined4 *)(this + 0x2ac) = uVar5;
    uVar5 = (**(code **)(*(int *)this + 0x84))(this);
    __android_log_print(4,DAT_0006bdb0 + 0x6bce6,DAT_0006bdb4 + 0x6bce8,uVar6,pEVar9,"create",0x51,
                        uVar5,*(undefined4 *)(this + 0xfc4));
    return 0;
  }
  uVar5 = *(undefined4 *)(this + 0xfc0);
  pcVar4 = (char *)(DAT_0006bdbc + 0x6bd00);
  uVar6 = 0x45;
  iVar8 = DAT_0006bdb8 + 0x6bd0a;
LAB_0006bd3a:
  __android_log_print(6,iVar8,pcVar4,uVar5,pEVar9,"create",uVar6,iVar7);
  return iVar7;
}


