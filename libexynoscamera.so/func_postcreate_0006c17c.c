/* Function: postcreate   @   0006c17c */
/* Signature: undefined __thiscall postcreate(ExynosCameraPipe * this, int * param_1) */

/* android::ExynosCameraPipe::postcreate(int*) */

int __thiscall android::ExynosCameraPipe::postcreate(ExynosCameraPipe *this,int *param_1)

{
  int iVar1;
  int iVar2;
  Thread *this_00;
  ExynosCameraList<android::ExynosCameraFrame*> *this_01;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCameraPipe *pEVar7;
  int iVar8;
  undefined4 uVar9;
  
  pEVar7 = this + 0x1ac;
  __android_log_print(3,DAT_0006c2cc + 0x6c1a0,DAT_0006c2d0 + 0x6c1a2,*(undefined4 *)(this + 0xfc0),
                      pEVar7,"postcreate",0x7f);
  iVar4 = 0;
  iVar8 = DAT_0006c2d4 + 0x6c1b8;
  iVar6 = DAT_0006c2d8 + 0x6c1ba;
  do {
    if (param_1 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      __android_log_print(3,iVar8,iVar6,*(undefined4 *)(this + 0xfc0),pEVar7,"postcreate",0x84,iVar4
                          ,param_1[iVar4]);
      iVar2 = param_1[iVar4];
    }
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    *(int *)(this + iVar1 + 0x140) = iVar2;
  } while (iVar4 != 0x19);
  iVar4 = (**(code **)(*(int *)this + 0x108))(this,this + 0x78,this + 0xdc,this + 0x140);
  if (iVar4 < 0) {
    uVar5 = *(undefined4 *)(this + 0xfc0);
    iVar8 = DAT_0006c2f0 + 0x6c2a8;
    iVar2 = DAT_0006c2f4 + 0x6c2ae;
    uVar9 = 0x8d;
    uVar3 = 6;
    iVar6 = iVar4;
  }
  else {
    this_00 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(this_00 + 0x3c));
    android::Thread::Thread(this_00,(bool)((char)*(undefined4 *)(DAT_0006c2dc + 0x6c224) + '\x04'));
    iVar6 = DAT_0006c2e0;
    iVar4 = 0;
    this_00[0x38] = (Thread)0x0;
    iVar6 = *(int *)(iVar6 + 0x6c238);
    *(int *)(this_00 + 0x3c) = iVar6 + 0x50;
    *(int *)this_00 = iVar6 + 0xc;
    *(ExynosCameraPipe **)(this_00 + 0x24) = this;
    *(undefined4 *)(this_00 + 0x2c) = 0xf0;
    *(undefined4 *)(this_00 + 0x30) = 1;
    *(int *)(this_00 + 0x28) = DAT_0006c2e4 + 0x6c252;
    *(undefined4 *)(this_00 + 0x34) = 0;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x70),
               (ExynosCameraThread *)this_00);
    this_01 = operator_new(0x30);
    uVar3 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(this_01);
    uVar5 = *(undefined4 *)(this + 0xfc0);
    *(undefined4 *)(this + 0xfc4) = 0;
    *(undefined4 *)(this + 0x2ac) = uVar3;
    iVar6 = (**(code **)(*(int *)this + 0x84))(this);
    uVar9 = 0x96;
    uVar3 = 4;
    iVar2 = DAT_0006c2ec + 0x6c298;
    iVar8 = DAT_0006c2e8 + 0x6c29a;
  }
  __android_log_print(uVar3,iVar8,iVar2,uVar5,pEVar7,"postcreate",uVar9,iVar6);
  return iVar4;
}


