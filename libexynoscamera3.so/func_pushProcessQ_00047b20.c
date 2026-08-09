/* Function: pushProcessQ   @   00047b20 */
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
  
  local_28 = **(int **)(DAT_00047c58 + 0x47b34);
  local_48 = *(undefined8 *)(DAT_00047c5c + 0x47b3e);
  uStack_32 = *(undefined8 *)(DAT_00047c5c + 0x47b54);
  uStack_40 = (undefined6)*(undefined8 *)(DAT_00047c5c + 0x47b46);
  local_3a = (undefined2)*(undefined8 *)(DAT_00047c5c + 0x47b4c);
  uStack_38 = (undefined6)((ulonglong)*(undefined8 *)(DAT_00047c5c + 0x47b4c) >> 0x10);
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
      iVar8 = DAT_00047c60 + 0x47bc0;
      iVar9 = DAT_00047c64 + 0x47bc6;
      iVar7 = 3;
      do {
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),&local_48,0,0);
        if (iVar3 != -0x80000000) {
          if (iVar3 == -0x26) {
            uVar4 = android::Thread::getTid();
            __android_log_print(5,DAT_00047c78 + 0x47c20,
                                "WARN(%s[%d]):[TID %d]Failed to run thread. Already running.",
                                "pushProcessQ",0x9e,uVar4);
            iVar3 = -0x26;
          }
          goto LAB_00047c26;
        }
        uVar4 = android::Thread::getTid();
        __android_log_print(6,iVar8,iVar9,"pushProcessQ",0xa5,uVar4,iVar7);
        bVar1 = 0 < iVar7;
        iVar7 = iVar7 + -1;
      } while (bVar1);
      iVar3 = -0x80000000;
LAB_00047c26:
      if (this[0x28] != (ExynosCameraList<android::ExynosCameraFrame*>)0x0) {
        uVar4 = android::Thread::getTid();
        uVar5 = android::Thread::isRunning();
        __android_log_print(3,DAT_00047cb8 + 0x47c52,"DEBUG(%s[%d]):[TID %d]isRunning %d ret %d",
                            "pushProcessQ",0xb5,uVar4,uVar5,iVar3);
      }
    }
  }
  else {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (**(int **)(DAT_00047ce8 + 0x47b90) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


