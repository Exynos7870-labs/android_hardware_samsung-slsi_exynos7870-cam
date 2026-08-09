/* Function: workerMain   @   0004f75c */
/* Signature: undefined __thiscall workerMain(CreateWorker * this) */

/* android::CreateWorker::workerMain() */

void __thiscall android::CreateWorker::workerMain(CreateWorker *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0004f8ac + 0x4f76a);
  local_2c = (ExynosCameraFrame *)0x0;
  iVar1 = (**(code **)(*(int *)this + 0x30))(this);
  if (iVar1 == 1) {
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    iVar2 = (**(code **)(*(int *)this + 0x3c))(this);
    if (iVar1 < iVar2) {
      do {
        local_2c = (ExynosCameraFrame *)0x0;
        local_2c = (ExynosCameraFrame *)(**(code **)(*(int *)this + 0x44))(this);
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),&local_2c);
        iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
        iVar2 = (**(code **)(*(int *)this + 0x3c))(this);
      } while (iVar1 < iVar2);
    }
    usleep(1000);
    ExynosCameraList<unsigned_int>::getSizeOfProcessQ
              (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  else {
    uVar6 = *(undefined4 *)(this + 4);
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    __android_log_print(3,DAT_0004f8b4 + 0x4f806,DAT_0004f8b8 + 0x4f808,uVar6,this + 8,
                        DAT_0004f8b0 + 0x4f802,0x14f,iVar1);
    iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    if (0 < iVar2) {
      iVar7 = DAT_0004f8bc + 0x4f832;
      iVar2 = DAT_0004f8c0 + 0x4f834;
      iVar8 = DAT_0004f8c4 + 0x4f836;
      do {
        local_2c = (ExynosCameraFrame *)0x0;
        iVar3 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),
                           &local_2c);
        if (iVar3 < 0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar10 = 0x155;
          iVar4 = iVar2;
          iVar5 = iVar8;
          iVar9 = iVar7;
          iVar1 = iVar3;
LAB_0004f87c:
          __android_log_print(6,iVar4,iVar5,uVar6,this + 8,iVar9,uVar10,iVar1);
        }
        else {
          if (local_2c == (ExynosCameraFrame *)0x0) {
            uVar6 = *(undefined4 *)(this + 4);
            uVar10 = 0x15a;
            iVar4 = DAT_0004f8d0 + 0x4f872;
            iVar5 = DAT_0004f8d4 + 0x4f876;
            iVar9 = DAT_0004f8cc + 0x4f86e;
            goto LAB_0004f87c;
          }
          (**(code **)(*(int *)this + 0x28))(this);
        }
        iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
      } while (0 < iVar3);
    }
  }
  iVar1 = **(int **)(DAT_0004f8c8 + 0x4f898) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


