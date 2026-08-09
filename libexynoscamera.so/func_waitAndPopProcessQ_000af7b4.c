/* Function: waitAndPopProcessQ   @   000af7b4 */
/* Signature: undefined __thiscall waitAndPopProcessQ(ExynosCameraList<unsigned_int> * this, uint * param_1) */

/* ExynosCameraList<unsigned int>::waitAndPopProcessQ(unsigned int*) */

void __thiscall
ExynosCameraList<unsigned_int>::waitAndPopProcessQ
          (ExynosCameraList<unsigned_int> *this,uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r2;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  bool bVar10;
  longlong lVar11;
  timespec local_30;
  int local_28;
  
  __mutex_00 = (pthread_mutex_t *)(this + 8);
  local_28 = **(int **)(DAT_000af938 + 0xaf7c8);
  pthread_mutex_lock(__mutex_00);
  puVar3 = *(uint **)(this + 4);
  puVar1 = (uint *)puVar3[2];
  if (puVar1 == puVar3) {
    __mutex = (pthread_mutex_t *)(this + 0xc);
    this[0x14] = (ExynosCameraList<unsigned_int>)0x1;
    pthread_mutex_lock(__mutex);
    *(undefined4 *)(this + 0x18) = 0;
    pthread_mutex_unlock(__mutex);
    uVar7 = *(undefined4 *)(this + 0x20);
    uVar8 = *(undefined4 *)(this + 0x24);
    clock_gettime(1,&local_30);
    lVar11 = __aeabi_ldivmod(uVar7,uVar8,1000000000,0);
    local_30.tv_nsec = extraout_r2 + local_30.tv_nsec;
    if (999999999 < local_30.tv_nsec) {
      lVar11 = lVar11 + 1;
      local_30.tv_nsec = local_30.tv_nsec + -1000000000;
    }
    iVar9 = 0x7fffffff - (int)((ulonglong)lVar11 >> 0x20);
    bVar10 = ~(uint)lVar11 < (uint)local_30.tv_sec;
    iVar2 = local_30.tv_sec >> 0x1f;
    lVar11 = lVar11 + local_30.tv_sec;
    if ((int)((iVar9 - iVar2) - (uint)bVar10) < 0 !=
        (SBORROW4(iVar9,iVar2) != SBORROW4(iVar9 - iVar2,(uint)bVar10))) {
      lVar11 = 0x7fffffffffffffff;
    }
    local_30.tv_sec = (__time_t)lVar11;
    if ((int)(uint)((uint)local_30.tv_sec < 0x7fffffff) <= (int)((ulonglong)lVar11 >> 0x20)) {
      local_30.tv_sec = 0x7fffffff;
    }
    iVar2 = pthread_cond_timedwait((pthread_cond_t *)(this + 0x10),__mutex_00,&local_30);
    this[0x14] = (ExynosCameraList<unsigned_int>)0x0;
    if (iVar2 < 1) {
      pthread_mutex_lock(__mutex);
      iVar2 = *(int *)(this + 0x18);
      pthread_mutex_unlock(__mutex);
      if (iVar2 != -0x6e) {
        if (iVar2 != 0) {
          iVar2 = DAT_000af948 + 0xaf90c;
          iVar9 = DAT_000af94c + 0xaf912;
          iVar6 = DAT_000af950 + 0xaf914;
          uVar7 = 5;
          goto LAB_000af914;
        }
        puVar3 = *(uint **)(this + 4);
        puVar1 = (uint *)puVar3[2];
        goto LAB_000af7da;
      }
    }
    else if (iVar2 != 0x6e) {
      uVar7 = 6;
      iVar2 = DAT_000af954 + 0xaf8be;
      iVar9 = DAT_000af958 + 0xaf8c0;
      iVar6 = DAT_000af95c + 0xaf8c2;
LAB_000af914:
      __android_log_print(uVar7,iVar2,iVar9,iVar6);
    }
    pthread_mutex_unlock(__mutex_00);
  }
  else {
LAB_000af7da:
    if (puVar1 == puVar3) {
      __android_log_print(6,DAT_000af93c + 0xaf8ce,DAT_000af940 + 0xaf8d2,DAT_000af944 + 0xaf8d4,
                          0xf0);
      pthread_mutex_unlock(__mutex_00);
    }
    else {
      *param_1 = *puVar1;
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      *(uint *)(uVar4 + 8) = uVar5;
      *(uint *)(uVar5 + 4) = uVar4;
      if (puVar1 != (uint *)0x0) {
        operator_delete(puVar1);
      }
      pthread_mutex_unlock(__mutex_00);
    }
  }
  iVar2 = **(int **)(DAT_000af960 + 0xaf926) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


