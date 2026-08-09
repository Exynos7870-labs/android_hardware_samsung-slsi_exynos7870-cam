/* Function: pushProcessQ   @   0004f8d8 */
/* Signature: undefined __thiscall pushProcessQ(ExynosCameraList<android::ExynosCameraFrame*> * this, ExynosCameraFrame * * param_1) */

/* ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(android::ExynosCameraFrame**) */

void __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
          (ExynosCameraList<android::ExynosCameraFrame*> *this,ExynosCameraFrame **param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ExynosCameraFrame *pEVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_48;
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  undefined8 uStack_32;
  int local_28;
  
  local_28 = **(int **)(DAT_0004fa10 + 0x4f8ec);
  local_48 = *(undefined8 *)(DAT_0004fa14 + 0x4f8f6);
  uStack_32 = *(undefined8 *)(DAT_0004fa14 + 0x4f90c);
  uStack_40 = (undefined6)*(undefined8 *)(DAT_0004fa14 + 0x4f8fe);
  local_3a = (undefined2)*(undefined8 *)(DAT_0004fa14 + 0x4f904);
  uStack_38 = (undefined6)((ulonglong)*(undefined8 *)(DAT_0004fa14 + 0x4f904) >> 0x10);
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  iVar7 = *(int *)(this + 4);
  puVar2 = operator_new(0xc);
  pEVar6 = *param_1;
  puVar2[2] = iVar7;
  *puVar2 = pEVar6;
  puVar2[1] = *(undefined4 *)(iVar7 + 4);
  *(undefined4 **)(*(int *)(iVar7 + 4) + 8) = puVar2;
  *(undefined4 **)(iVar7 + 4) = puVar2;
  if (this[0x14] == (ExynosCameraList<android::ExynosCameraFrame*>)0x0) {
    if ((*(int *)(this + 0x2c) != 0) && (iVar7 = android::Thread::isRunning(), iVar7 == 0)) {
      iVar8 = DAT_0004fa18 + 0x4f978;
      iVar9 = DAT_0004fa1c + 0x4f97e;
      iVar7 = 3;
      do {
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),&local_48,0,0);
        if (iVar3 != -0x80000000) {
          if (iVar3 == -0x26) {
            uVar4 = android::Thread::getTid();
            __android_log_print(5,DAT_0004fa30 + 0x4f9d8,
                                "WARN(%s[%d]):[TID %d]Failed to run thread. Already running.",
                                "pushProcessQ",0x9e,uVar4);
            iVar3 = -0x26;
          }
          goto LAB_0004f9de;
        }
        uVar4 = android::Thread::getTid();
        __android_log_print(6,iVar8,iVar9,"pushProcessQ",0xa5,uVar4,iVar7);
        bVar1 = 0 < iVar7;
        iVar7 = iVar7 + -1;
      } while (bVar1);
      iVar3 = -0x80000000;
LAB_0004f9de:
      if (this[0x28] != (ExynosCameraList<android::ExynosCameraFrame*>)0x0) {
        uVar4 = android::Thread::getTid();
        uVar5 = android::Thread::isRunning();
        __android_log_print(3,DAT_0004fa70 + 0x4fa0a,"DEBUG(%s[%d]):[TID %d]isRunning %d ret %d",
                            "pushProcessQ",0xb5,uVar4,uVar5,iVar3);
      }
    }
  }
  else {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (**(int **)(DAT_0004faa0 + 0x4f948) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


