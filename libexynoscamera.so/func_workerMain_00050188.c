/* Function: workerMain   @   00050188 */
/* Signature: undefined __thiscall workerMain(DeleteWorker * this) */

/* android::DeleteWorker::workerMain() */

void __thiscall android::DeleteWorker::workerMain(DeleteWorker *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ExynosCameraFrame *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00050310 + 0x50196);
  local_20 = (ExynosCameraFrame *)0x0;
  iVar1 = (**(code **)(*(int *)this + 0x30))(this);
  if (iVar1 == 1) {
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    if (0 < iVar1) {
      do {
        local_20 = (ExynosCameraFrame *)0x0;
        iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),
                           &local_20);
        if (iVar1 < 0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 600;
          iVar1 = DAT_00050344 + 0x5026e;
          iVar2 = DAT_00050348 + 0x50278;
          iVar4 = DAT_0005034c + 0x5027a;
LAB_00050296:
          __android_log_print(6,iVar2,iVar4,uVar6,this + 8,iVar1,uVar7);
          break;
        }
        if (local_20 == (ExynosCameraFrame *)0x0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 0x25d;
          iVar1 = DAT_00050338 + 0x5028c;
          iVar2 = DAT_0005033c + 0x50294;
          iVar4 = DAT_00050340 + 0x50296;
          goto LAB_00050296;
        }
        (**(code **)(*(int *)this + 0x28))(this);
        iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
      } while (0 < iVar1);
    }
LAB_000502dc:
    usleep(2000);
    ExynosCameraList<unsigned_int>::getSizeOfProcessQ
              (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
  }
  else {
    uVar6 = *(undefined4 *)(this + 4);
    iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    __android_log_print(3,DAT_00050318 + 0x50210,DAT_0005031c + 0x50212,uVar6,this + 8,
                        DAT_00050314 + 0x5020c,0x241,iVar1);
    iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
    if (0 < iVar2) {
      do {
        local_20 = (ExynosCameraFrame *)0x0;
        iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),
                           &local_20);
        if (iVar2 < 0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 0x247;
          iVar4 = DAT_0005032c + 0x502b4;
          iVar3 = DAT_00050330 + 0x502ba;
          iVar5 = DAT_00050334 + 0x502bc;
LAB_000502d4:
          __android_log_print(6,iVar3,iVar5,uVar6,this + 8,iVar4,uVar7,iVar2);
          goto LAB_000502dc;
        }
        if (local_20 == (ExynosCameraFrame *)0x0) {
          uVar6 = *(undefined4 *)(this + 4);
          iVar3 = DAT_00050324 + 0x502ca;
          uVar7 = 0x24c;
          iVar5 = DAT_00050328 + 0x502ce;
          iVar4 = DAT_00050320 + 0x502d2;
          iVar2 = iVar1;
          goto LAB_000502d4;
        }
        (**(code **)(*(int *)this + 0x28))(this);
        iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(this + 0x11c));
      } while (0 < iVar2);
    }
  }
  iVar1 = **(int **)(DAT_00050350 + 0x502fe) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


