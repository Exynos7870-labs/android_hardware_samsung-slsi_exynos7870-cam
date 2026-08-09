/* Function: waitAndPopProcessQ   @   000bec7c */
/* Signature: undefined __thiscall waitAndPopProcessQ(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this, ExynosCameraJpegCallbackBuffer * param_1) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::waitAndPopProcessQ(android::ExynosCameraJpegCallbackBuffer*)
    */

void __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::waitAndPopProcessQ
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this,
          ExynosCameraJpegCallbackBuffer *param_1)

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
  local_28 = **(int **)(DAT_000bee0c + 0xbec90);
  pthread_mutex_lock(__mutex_00);
  pEVar1 = *(ExynosCameraBuffer **)(this + 4);
  pEVar5 = *(ExynosCameraBuffer **)(pEVar1 + 0x7c);
  if (pEVar5 == pEVar1) {
    __mutex = (pthread_mutex_t *)(this + 0xc);
    this[0x14] = (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>)0x1;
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
    this[0x14] = (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>)0x0;
    if (iVar2 < 1) {
      pthread_mutex_lock(__mutex);
      iVar2 = *(int *)(this + 0x18);
      pthread_mutex_unlock(__mutex);
      if (iVar2 != -0x6e) {
        if (iVar2 != 0) {
          iVar2 = DAT_000bee1c + 0xbedde;
          iVar3 = DAT_000bee20 + 0xbede4;
          iVar4 = DAT_000bee24 + 0xbede6;
          uVar6 = 5;
          goto LAB_000bede6;
        }
        pEVar1 = *(ExynosCameraBuffer **)(this + 4);
        pEVar5 = *(ExynosCameraBuffer **)(pEVar1 + 0x7c);
        goto LAB_000beca2;
      }
    }
    else if (iVar2 != 0x6e) {
      uVar6 = 6;
      iVar2 = DAT_000bee28 + 0xbed90;
      iVar3 = DAT_000bee2c + 0xbed92;
      iVar4 = DAT_000bee30 + 0xbed94;
LAB_000bede6:
      __android_log_print(uVar6,iVar2,iVar3,iVar4);
    }
    pthread_mutex_unlock(__mutex_00);
  }
  else {
LAB_000beca2:
    if (pEVar5 == pEVar1) {
      __android_log_print(6,DAT_000bee10 + 0xbeda0,DAT_000bee14 + 0xbeda4,DAT_000bee18 + 0xbeda6,
                          0xf0);
      pthread_mutex_unlock(__mutex_00);
    }
    else {
      android::ExynosCameraBuffer::operator=((ExynosCameraBuffer *)param_1,pEVar5);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(pEVar5 + 0x74);
      iVar2 = *(int *)(pEVar5 + 0x78);
      iVar3 = *(int *)(pEVar5 + 0x7c);
      *(int *)(iVar2 + 0x7c) = iVar3;
      *(int *)(iVar3 + 0x78) = iVar2;
      if (pEVar5 != (ExynosCameraBuffer *)0x0) {
        operator_delete(pEVar5);
      }
      pthread_mutex_unlock(__mutex_00);
    }
  }
  iVar2 = **(int **)(DAT_000bee34 + 0xbedf8) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


