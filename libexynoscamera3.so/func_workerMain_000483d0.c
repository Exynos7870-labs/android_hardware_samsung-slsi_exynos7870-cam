/* Function: workerMain   @   000483d0 */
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
  
  local_1c = **(int **)(DAT_00048558 + 0x483de);
  local_20 = (ExynosCameraFrame *)0x0;
  iVar1 = (**(code **)(*(int *)this + 0x30))(this);
  if (iVar1 == 1) {
    iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    if (0 < iVar1) {
      do {
        local_20 = (ExynosCameraFrame *)0x0;
        iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),
                           &local_20);
        if (iVar1 < 0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 600;
          iVar1 = DAT_0004858c + 0x484b6;
          iVar2 = DAT_00048590 + 0x484c0;
          iVar4 = DAT_00048594 + 0x484c2;
LAB_000484de:
          __android_log_print(6,iVar2,iVar4,uVar6,this + 8,iVar1,uVar7);
          break;
        }
        if (local_20 == (ExynosCameraFrame *)0x0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 0x25d;
          iVar1 = DAT_00048580 + 0x484d4;
          iVar2 = DAT_00048584 + 0x484dc;
          iVar4 = DAT_00048588 + 0x484de;
          goto LAB_000484de;
        }
        (**(code **)(*(int *)this + 0x28))(this);
        iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c)
                          );
      } while (0 < iVar1);
    }
LAB_00048524:
    usleep(2000);
    ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
              (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
  }
  else {
    uVar6 = *(undefined4 *)(this + 4);
    iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    __android_log_print(3,DAT_00048560 + 0x48458,DAT_00048564 + 0x4845a,uVar6,this + 8,
                        DAT_0004855c + 0x48454,0x241,iVar1);
    iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c));
    if (0 < iVar2) {
      do {
        local_20 = (ExynosCameraFrame *)0x0;
        iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x11c),
                           &local_20);
        if (iVar2 < 0) {
          uVar6 = *(undefined4 *)(this + 4);
          uVar7 = 0x247;
          iVar4 = DAT_00048574 + 0x484fc;
          iVar3 = DAT_00048578 + 0x48502;
          iVar5 = DAT_0004857c + 0x48504;
LAB_0004851c:
          __android_log_print(6,iVar3,iVar5,uVar6,this + 8,iVar4,uVar7,iVar2);
          goto LAB_00048524;
        }
        if (local_20 == (ExynosCameraFrame *)0x0) {
          uVar6 = *(undefined4 *)(this + 4);
          iVar3 = DAT_0004856c + 0x48512;
          uVar7 = 0x24c;
          iVar5 = DAT_00048570 + 0x48516;
          iVar4 = DAT_00048568 + 0x4851a;
          iVar2 = iVar1;
          goto LAB_0004851c;
        }
        (**(code **)(*(int *)this + 0x28))(this);
        iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x11c)
                          );
      } while (0 < iVar2);
    }
  }
  iVar1 = **(int **)(DAT_00048598 + 0x48546) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


