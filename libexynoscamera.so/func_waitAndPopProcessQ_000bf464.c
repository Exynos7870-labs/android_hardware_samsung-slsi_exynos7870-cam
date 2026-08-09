/* Function: waitAndPopProcessQ   @   000bf464 */
/* Signature: undefined __thiscall waitAndPopProcessQ(ExynosCameraList<android::ExynosCameraBuffer> * this, ExynosCameraBuffer * param_1) */

/* ExynosCameraList<android::ExynosCameraBuffer>::waitAndPopProcessQ(android::ExynosCameraBuffer*)
    */

void __thiscall
ExynosCameraList<android::ExynosCameraBuffer>::waitAndPopProcessQ
          (ExynosCameraList<android::ExynosCameraBuffer> *this,ExynosCameraBuffer *param_1)

{
  ExynosCameraBuffer *pEVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  ExynosCameraBuffer *pEVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  bool bVar8;
  longlong lVar9;
  timespec local_30;
  int local_28;
  
  __mutex_00 = (pthread_mutex_t *)(this + 8);
  local_28 = **(int **)(DAT_000bf5ec + 0xbf478);
  pthread_mutex_lock(__mutex_00);
  pEVar1 = *(ExynosCameraBuffer **)(this + 4);
  pEVar5 = *(ExynosCameraBuffer **)(pEVar1 + 0x78);
  if (pEVar5 == pEVar1) {
    __mutex = (pthread_mutex_t *)(this + 0xc);
    this[0x14] = (ExynosCameraList<android::ExynosCameraBuffer>)0x1;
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
    iVar3 = 0x7fffffff - (int)((ulonglong)lVar9 >> 0x20);
    bVar8 = ~(uint)lVar9 < (uint)local_30.tv_sec;
    iVar2 = local_30.tv_sec >> 0x1f;
    lVar9 = lVar9 + local_30.tv_sec;
    if ((int)((iVar3 - iVar2) - (uint)bVar8) < 0 !=
        (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar8))) {
      lVar9 = 0x7fffffffffffffff;
    }
    local_30.tv_sec = (__time_t)lVar9;
    if ((int)(uint)((uint)local_30.tv_sec < 0x7fffffff) <= (int)((ulonglong)lVar9 >> 0x20)) {
      local_30.tv_sec = 0x7fffffff;
    }
    iVar2 = pthread_cond_timedwait((pthread_cond_t *)(this + 0x10),__mutex_00,&local_30);
    this[0x14] = (ExynosCameraList<android::ExynosCameraBuffer>)0x0;
    if (iVar2 < 1) {
      pthread_mutex_lock(__mutex);
      iVar2 = *(int *)(this + 0x18);
      pthread_mutex_unlock(__mutex);
      if (iVar2 != -0x6e) {
        if (iVar2 != 0) {
          iVar2 = DAT_000bf5fc + 0xbf5c0;
          iVar3 = DAT_000bf600 + 0xbf5c6;
          iVar4 = DAT_000bf604 + 0xbf5c8;
          uVar6 = 5;
          goto LAB_000bf5c8;
        }
        pEVar1 = *(ExynosCameraBuffer **)(this + 4);
        pEVar5 = *(ExynosCameraBuffer **)(pEVar1 + 0x78);
        goto LAB_000bf48a;
      }
    }
    else if (iVar2 != 0x6e) {
      uVar6 = 6;
      iVar2 = DAT_000bf608 + 0xbf572;
      iVar3 = DAT_000bf60c + 0xbf574;
      iVar4 = DAT_000bf610 + 0xbf576;
LAB_000bf5c8:
      __android_log_print(uVar6,iVar2,iVar3,iVar4);
    }
    pthread_mutex_unlock(__mutex_00);
  }
  else {
LAB_000bf48a:
    if (pEVar5 == pEVar1) {
      __android_log_print(6,DAT_000bf5f0 + 0xbf582,DAT_000bf5f4 + 0xbf586,DAT_000bf5f8 + 0xbf588,
                          0xf0);
      pthread_mutex_unlock(__mutex_00);
    }
    else {
      android::ExynosCameraBuffer::operator=(param_1,pEVar5);
      iVar2 = *(int *)(pEVar5 + 0x74);
      iVar3 = *(int *)(pEVar5 + 0x78);
      *(int *)(iVar2 + 0x78) = iVar3;
      *(int *)(iVar3 + 0x74) = iVar2;
      if (pEVar5 != (ExynosCameraBuffer *)0x0) {
        operator_delete(pEVar5);
      }
      pthread_mutex_unlock(__mutex_00);
    }
  }
  iVar2 = **(int **)(DAT_000bf614 + 0xbf5da) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


