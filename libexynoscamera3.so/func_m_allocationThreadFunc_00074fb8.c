/* Function: m_allocationThreadFunc   @   00074fb8 */
/* Signature: undefined __thiscall m_allocationThreadFunc(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::m_allocationThreadFunc() */

void __thiscall
android::ExynosCameraBufferManager::m_allocationThreadFunc(ExynosCameraBufferManager *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCameraBufferManager *pEVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  timeval local_3c;
  timeval tStack_34;
  ExynosCameraBufferManager *local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_00075160 + 0x74fcc);
  local_3c.tv_sec = 0;
  local_2c = (ExynosCameraBufferManager *)0x75168;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar5 = *(undefined4 *)(this + 0x10);
  uVar8 = *(undefined4 *)(this + 0x14);
  pEVar9 = this + 0xeb0;
  __android_log_print(4,DAT_00075180 + 0x75016,DAT_00075184 + 0x75018,*(undefined4 *)(this + 0xfb0),
                      pEVar9,"m_allocationThreadFunc",0x247,uVar8,uVar5,uVar1);
  iVar2 = *(int *)(this + 0x14) - *(int *)(this + 0xc);
  if (0 < iVar2) {
    iVar11 = iVar2;
    do {
      iVar3 = (**(code **)(*(int *)this + 0x4c))(this,1);
      if (iVar3 < 0) {
        __android_log_print(6,DAT_000751e0 + 0x7509e,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):increase the buffer failed",
                            *(undefined4 *)(this + 0xfb0),pEVar9,"m_allocationThreadFunc",0x24f,
                            uVar8,uVar5,uVar1);
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
        iVar3 = *(int *)(this + 0x10);
        iVar6 = *(int *)(this + 0xfc4);
        iVar10 = *(int *)(this + 0xfb8);
        puVar4 = operator_new(0xc);
        uVar7 = *(undefined4 *)(this + (iVar3 + iVar6) * 0x74 + 0x30);
        puVar4[2] = iVar10;
        *puVar4 = uVar7;
        puVar4[1] = *(undefined4 *)(iVar10 + 4);
        *(undefined4 **)(*(int *)(iVar10 + 4) + 8) = puVar4;
        *(undefined4 **)(iVar10 + 4) = puVar4;
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  dumpBufferInfo(this);
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar5 = *(undefined4 *)(this + 0x10);
  uVar8 = *(undefined4 *)(this + 0x14);
  pcVar12 = "m_allocationThreadFunc";
  uVar7 = 0x25c;
  __android_log_print(4,DAT_000751c0 + 0x750e0,DAT_000751c4 + 0x750e2,*(undefined4 *)(this + 0xfb0),
                      pEVar9,"m_allocationThreadFunc",0x25c,iVar2,uVar8,uVar5,uVar1);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  if (local_2c == (ExynosCameraBufferManager *)0x0) {
    iVar11 = DAT_000751d4 + 0x7513e;
    iVar3 = DAT_000751d8 + 0x75140;
  }
  else {
    iVar11 = DAT_000751cc + 0x75134;
    iVar3 = DAT_000751d0 + 0x75136;
    pEVar9 = local_2c;
  }
  __android_log_print(3,iVar11,iVar3,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pEVar9,pcVar12,uVar7,
                      iVar2,uVar8,uVar5,uVar1);
  iVar2 = **(int **)(DAT_000751dc + 0x7514c) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


