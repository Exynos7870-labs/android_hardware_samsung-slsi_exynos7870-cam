/* Function: m_free   @   000755d0 */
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
  local_20 = **(int **)(DAT_00075798 + 0x755e4);
  iVar2 = *(int *)(DAT_0007579c + 0x755ec) + 8;
  pEVar6 = (ExynosCameraBufferManager *)(DAT_000757a0 + 0x755f6);
  local_34.tv_sec = 0;
  local_24 = pEVar6;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  uVar1 = *(undefined4 *)(this + 0x10);
  pEVar8 = this + 0xeb0;
  iVar7 = DAT_000757a4 + 0x75624;
  __android_log_print(3,iVar7,DAT_000757a8 + 0x7562e,*(undefined4 *)(this + 0xfb0),pEVar8,pEVar6,
                      0x10c,uVar1,iVar2);
  dumpBufferInfo(this);
  __android_log_print(3,iVar7,DAT_000757ac + 0x75652,*(undefined4 *)(this + 0xfb0),pEVar8,pEVar6,
                      0x10f);
  if (this[4] == (ExynosCameraBufferManager)0x0) {
    uVar1 = *(undefined4 *)(this + 0x10);
LAB_000756f2:
    uVar9 = 0x12a;
    iVar2 = DAT_000757c8 + 0x75708;
    __android_log_print(3,DAT_000757cc + 0x7570e,DAT_000757d0 + 0x75710,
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
        goto LAB_000756f2;
      }
      uVar5 = *(undefined4 *)(this + 0xfb0);
      uVar9 = 0x11c;
      iVar2 = DAT_000757bc + 0x756c0;
      iVar7 = DAT_000757c0 + 0x756c6;
      iVar3 = DAT_000757c4 + 0x756c8;
    }
    else {
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_000757b4 + 0x75684;
      uVar9 = 0x115;
      iVar3 = DAT_000757b8 + 0x75688;
      iVar2 = DAT_000757b0 + 0x7568c;
    }
    __android_log_print(6,iVar7,iVar3,uVar5,pEVar8,iVar2,uVar9);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  iVar7 = *(int *)(DAT_000757d4 + 0x75724) + 8;
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  if (local_24 == (ExynosCameraBufferManager *)0x0) {
    iVar3 = DAT_000757e0 + 0x75776;
    iVar4 = DAT_000757e4 + 0x75778;
  }
  else {
    iVar3 = DAT_000757d8 + 0x7576c;
    iVar4 = DAT_000757dc + 0x7576e;
    pEVar8 = local_24;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      (tStack_2c.tv_usec / 1000 - local_34.tv_usec / 1000),pEVar8,iVar2,uVar9,uVar1,
                      iVar7);
  iVar2 = **(int **)(DAT_000757e8 + 0x75784) - local_20;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


