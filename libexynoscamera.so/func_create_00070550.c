/* Function: create   @   00070550 */
/* Signature: undefined __thiscall create(ExynosCameraPipeFlite * this, int * param_1) */

/* android::ExynosCameraPipeFlite::create(int*) */

int __thiscall android::ExynosCameraPipeFlite::create(ExynosCameraPipeFlite *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraPipeFlite *pEVar3;
  Thread *this_00;
  ExynosCameraList<android::ExynosCameraFrame*> *this_01;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = 0x2b;
  __android_log_print(3,DAT_00070764 + 0x70582,DAT_00070768 + 0x7056c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"create",0x2b);
  iVar1 = 0;
  do {
    if (param_1 == (int *)0x0) {
      iVar4 = -1;
    }
    else {
      iVar4 = param_1[iVar1];
    }
    iVar5 = iVar1 * 4;
    iVar1 = iVar1 + 1;
    *(int *)(this + iVar5 + *(int *)(*(int *)this + -0xc) + 0x140) = iVar4;
  } while (iVar1 != 0x19);
  uVar2 = m_createNode(*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                       *(int *)(this + *(int *)(*(int *)this + -0xc) + 0xe0));
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = uVar2;
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x7c) == 0) {
    __android_log_print(6,DAT_00070790 + 0x70704,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): Sensor open failed, ret(%d)",
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,0,uVar6);
    iVar1 = -0x26;
  }
  else {
    *(undefined4 *)(this + iVar1 + 0x1a8) = 1;
    iVar1 = *(int *)(*(int *)this + -0xc);
    *(undefined4 *)(this + iVar1 + 0x1a4) =
         *(undefined4 *)(this + *(int *)(this + iVar1 + 0x1a8) * 4 + iVar1 + 0x78);
    pEVar3 = this + *(int *)(*(int *)this + -0xc);
    iVar1 = (**(code **)(*(int *)pEVar3 + 0x108))(pEVar3,pEVar3 + 0x78,pEVar3 + 0xdc,pEVar3 + 0x140)
    ;
    if (iVar1 < 0) {
      __android_log_print(6,DAT_00070788 + 0x70732,DAT_0007078c + 0x7071a,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"create",0x5d,iVar1);
      m_destroyNode(*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                    *(ExynosCameraNode **)(this + *(int *)(*(int *)this + -0xc) + 0x7c));
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = 0;
    }
    else {
      this_00 = operator_new(0x44);
      android::RefBase::RefBase((RefBase *)(this_00 + 0x3c));
      android::Thread::Thread
                (this_00,(bool)((char)*(undefined4 *)(DAT_0007076c + 0x7062e) + '\x04'));
      iVar4 = DAT_00070770;
      iVar1 = 0;
      this_00[0x38] = (Thread)0x0;
      iVar4 = *(int *)(iVar4 + 0x70646);
      *(int *)(this_00 + 0x3c) = iVar4 + 0x50;
      *(int *)this_00 = iVar4 + 0xc;
      *(ExynosCameraPipeFlite **)(this_00 + 0x24) = this;
      *(char **)(this_00 + 0x28) = "fliteThread";
      *(undefined4 *)(this_00 + 0x2c) = 0x18;
      *(undefined4 *)(this_00 + 0x30) = 1;
      *(undefined4 *)(this_00 + 0x34) = 0xfffffff8;
      sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
                ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)
                 (this + *(int *)(*(int *)this + -0xc) + 0x70),(ExynosCameraThread *)this_00);
      this_01 = operator_new(0x30);
      uVar6 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(this_01);
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x2ac) = uVar6;
      iVar5 = **(int **)(this + *(int *)(*(int *)this + -0xc) + 0x74);
      iVar4 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))();
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4) =
           *(undefined4 *)(iVar5 + iVar4 * 4);
      pEVar3 = this + *(int *)(*(int *)this + -0xc);
      uVar2 = *(undefined4 *)(pEVar3 + 0xfc0);
      uVar6 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar3);
      __android_log_print(4,DAT_00070780 + 0x706e8,DAT_00070784 + 0x706e6,uVar2,pEVar3 + 0x1ac,
                          "create",0x68,uVar6,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4));
    }
  }
  return iVar1;
}


