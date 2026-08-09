/* Function: m_free   @   00077788 */
/* Signature: undefined __thiscall m_free(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::m_free() */

void __thiscall android::ExynosCameraBufferManager::m_free(ExynosCameraBufferManager *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraBufferManager *pEVar6;
  int iVar7;
  ExynosCameraBufferManager *pEVar8;
  undefined4 uVar9;
  timeval local_34;
  timeval tStack_2c;
  ExynosCameraBufferManager *local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_00077950 + 0x7779c);
  iVar2 = *(int *)(DAT_00077954 + 0x777a4) + 8;
  pEVar6 = (ExynosCameraBufferManager *)(DAT_00077958 + 0x777ae);
  local_34.tv_sec = 0;
  local_24 = pEVar6;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  uVar1 = *(undefined4 *)(this + 0x10);
  pEVar8 = this + 0xeb0;
  iVar7 = DAT_0007795c + 0x777dc;
  __android_log_print(3,iVar7,DAT_00077960 + 0x777e6,*(undefined4 *)(this + 0xfb0),pEVar8,pEVar6,
                      0x10c,uVar1,iVar2);
  dumpBufferInfo(this);
  __android_log_print(3,iVar7,DAT_00077964 + 0x7780a,*(undefined4 *)(this + 0xfb0),pEVar8,pEVar6,
                      0x10f);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    uVar1 = *(undefined4 *)(this + 0x10);
LAB_000778aa:
    uVar9 = 0x12a;
    iVar2 = DAT_00077980 + 0x778c0;
    __android_log_print(3,DAT_00077984 + 0x778c6,DAT_00077988 + 0x778c8,
                        *(undefined4 *)(this + 0xfb0),pEVar8,iVar2,0x12a,uVar1);
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x48))
                      (this,*(int *)(this + 0xfc4),*(int *)(this + 0x10) + *(int *)(this + 0xfc4));
    if (iVar2 == 0) {
      if ((this[0x21] == (ExynosCameraBufferManager)0x0) ||
         (iVar2 = m_defaultFree(this,*(int *)(this + 0xfc4),
                                *(int *)(this + 0x10) + *(int *)(this + 0xfc4),true), iVar2 == 0)) {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
        List<unsigned_int>::clear((List<unsigned_int> *)(this + 0xfb4));
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
        uVar1 = 0;
        this[4] = (ExynosCameraBufferManager)0x0;
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 0x14) = 0;
        goto LAB_000778aa;
      }
      uVar5 = *(undefined4 *)(this + 0xfb0);
      uVar9 = 0x11c;
      iVar2 = DAT_00077974 + 0x77878;
      iVar7 = DAT_00077978 + 0x7787e;
      iVar3 = DAT_0007797c + 0x77880;
    }
    else {
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_0007796c + 0x7783c;
      uVar9 = 0x115;
      iVar3 = DAT_00077970 + 0x77840;
      iVar2 = DAT_00077968 + 0x77844;
    }
    __android_log_print(6,iVar7,iVar3,uVar5,pEVar8,iVar2,uVar9);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  iVar7 = *(int *)(DAT_0007798c + 0x778dc) + 8;
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  if (local_24 == (ExynosCameraBufferManager *)0x0) {
    iVar3 = DAT_00077998 + 0x7792e;
    iVar4 = DAT_0007799c + 0x77930;
  }
  else {
    iVar3 = DAT_00077990 + 0x77924;
    iVar4 = DAT_00077994 + 0x77926;
    pEVar8 = local_24;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      (tStack_2c.tv_usec / 1000 - local_34.tv_usec / 1000),pEVar8,iVar2,uVar9,uVar1,
                      iVar7);
  iVar2 = **(int **)(DAT_000779a0 + 0x7793c) - local_20;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


