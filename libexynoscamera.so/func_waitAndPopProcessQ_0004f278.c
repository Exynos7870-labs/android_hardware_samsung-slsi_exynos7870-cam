/* Function: waitAndPopProcessQ   @   0004f278 */
/* Signature: undefined __thiscall waitAndPopProcessQ(ExynosCameraList<android::ExynosCameraFrame*> * this, ExynosCameraFrame * * param_1) */

/* ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ(android::ExynosCameraFrame**)
    */

void __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
          (ExynosCameraList<android::ExynosCameraFrame*> *this,ExynosCameraFrame **param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  bool bVar8;
  longlong lVar9;
  timespec local_30;
  int local_28;
  
  __mutex_00 = (pthread_mutex_t *)(this + 8);
  local_28 = **(int **)(DAT_0004f3f0 + 0x4f28c);
  pthread_mutex_lock(__mutex_00);
  puVar2 = *(undefined4 **)(this + 4);
  puVar1 = (undefined4 *)puVar2[2];
  if (puVar1 == puVar2) {
    __mutex = (pthread_mutex_t *)(this + 0xc);
    this[0x14] = (ExynosCameraList<android::ExynosCameraFrame*>)0x1;
    pthread_mutex_lock(__mutex);
    *(undefined4 *)(this + 0x18) = 0;
    pthread_mutex_unlock(__mutex);
    uVar6 = *(undefined4 *)(this + 0x20);
    uVar7 = *(undefined4 *)(this + 0x24);
    clock_gettime(1,&local_30);
    lVar9 = __aeabi_ldivmod(uVar6,uVar7,1000000000,0);
    local_30.tv_nsec = extraout_r2 + local_30.tv_nsec;
    if (999999999 < local_30.tv_nsec) {
      lVar9 = lVar9 + 1;
      local_30.tv_nsec = local_30.tv_nsec + -1000000000;
    }
    iVar4 = 0x7fffffff - (int)((ulonglong)lVar9 >> 0x20);
    bVar8 = ~(uint)lVar9 < (uint)local_30.tv_sec;
    iVar3 = local_30.tv_sec >> 0x1f;
    lVar9 = lVar9 + local_30.tv_sec;
    if ((int)((iVar4 - iVar3) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar8))) {
      lVar9 = 0x7fffffffffffffff;
    }
    local_30.tv_sec = (__time_t)lVar9;
    if ((int)(uint)((uint)local_30.tv_sec < 0x7fffffff) <= (int)((ulonglong)lVar9 >> 0x20)) {
      local_30.tv_sec = 0x7fffffff;
    }
    iVar3 = pthread_cond_timedwait((pthread_cond_t *)(this + 0x10),__mutex_00,&local_30);
    this[0x14] = (ExynosCameraList<android::ExynosCameraFrame*>)0x0;
    if (iVar3 < 1) {
      pthread_mutex_lock(__mutex);
      iVar3 = *(int *)(this + 0x18);
      pthread_mutex_unlock(__mutex);
      if (iVar3 != -0x6e) {
        if (iVar3 != 0) {
          pcVar5 = "WARN(%s[%d]): Exception status(%d)";
          iVar3 = DAT_0004f43c + 0x4f3ca;
          uVar6 = 5;
          goto LAB_0004f3cc;
        }
        puVar2 = *(undefined4 **)(this + 4);
        puVar1 = (undefined4 *)puVar2[2];
        goto LAB_0004f29e;
      }
    }
    else if (iVar3 != 0x6e) {
      pcVar5 = "ERR(%s):Fail to pop processQ";
      uVar6 = 6;
      iVar3 = DAT_0004f464 + 0x4f382;
LAB_0004f3cc:
      __android_log_print(uVar6,iVar3,pcVar5,"waitAndPopProcessQ");
    }
    pthread_mutex_unlock(__mutex_00);
  }
  else {
LAB_0004f29e:
    if (puVar1 == puVar2) {
      __android_log_print(6,DAT_0004f3f4 + 0x4f38e,"ERR(%s[%d]): processQ is empty, invalid state",
                          "waitAndPopProcessQ",0xf0);
      pthread_mutex_unlock(__mutex_00);
    }
    else {
      *param_1 = (ExynosCameraFrame *)*puVar1;
      iVar3 = puVar1[1];
      iVar4 = puVar1[2];
      *(int *)(iVar3 + 8) = iVar4;
      *(int *)(iVar4 + 4) = iVar3;
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      pthread_mutex_unlock(__mutex_00);
    }
  }
  iVar3 = **(int **)(DAT_0004f488 + 0x4f3de) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


