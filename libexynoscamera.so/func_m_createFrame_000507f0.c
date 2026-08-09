/* Function: m_createFrame   @   000507f0 */
/* Signature: undefined __thiscall m_createFrame(ExynosCameraFrameManager * this, ExynosCameraParameters * param_1, uint param_2, uint param_3) */

/* android::ExynosCameraFrameManager::m_createFrame(android::ExynosCameraParameters*, unsigned int,
   unsigned int) */

void __thiscall
android::ExynosCameraFrameManager::m_createFrame
          (ExynosCameraFrameManager *this,ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
  ExynosCameraFrameManager EVar1;
  ExynosCameraFrame *this_00;
  ExynosCameraFrameManager *pEVar2;
  ExynosCameraFrameManager *pEVar3;
  undefined4 uVar4;
  ExynosCameraFrameManager *pEVar5;
  undefined *puVar6;
  char *pcVar7;
  pthread_mutex_t *ppVar8;
  undefined4 uVar9;
  ExynosCameraFrameManager *pEVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *local_30;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000509d4 + 0x50804);
  local_30 = (int *)0x0;
  local_2c = (ExynosCameraFrame *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  EVar1 = this[300];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  if (EVar1 == (ExynosCameraFrameManager)0x0) {
    uVar4 = *(undefined4 *)(this + 4);
    uVar9 = 0x363;
    puVar6 = (undefined *)(DAT_00050a5c + 0x50962);
    pcVar7 = (char *)(DAT_00050a60 + 0x50964);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
    pEVar3 = this + 0x120;
    pEVar2 = *(ExynosCameraFrameManager **)(this + 0x120);
    pEVar10 = pEVar3;
    if (*(ExynosCameraFrameManager **)(this + 0x120) == (ExynosCameraFrameManager *)0x0) {
LAB_0005085e:
      pEVar10 = pEVar3;
    }
    else {
      do {
        while (pEVar5 = pEVar2, *(int *)(pEVar5 + 0x10) == 0) {
          pEVar2 = *(ExynosCameraFrameManager **)(pEVar5 + 4);
          if (*(ExynosCameraFrameManager **)(pEVar5 + 4) == (ExynosCameraFrameManager *)0x0)
          goto LAB_00050854;
        }
        pEVar2 = *(ExynosCameraFrameManager **)pEVar5;
        pEVar10 = pEVar5;
      } while (*(ExynosCameraFrameManager **)pEVar5 != (ExynosCameraFrameManager *)0x0);
LAB_00050854:
      if ((pEVar10 == pEVar3) || (1 < *(uint *)(pEVar10 + 0x10))) goto LAB_0005085e;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
    sp<android::FrameWorker>::operator=
              ((sp<android::FrameWorker> *)&local_30,(sp *)(pEVar10 + 0x14));
    if (1 < *(int *)(this + 0x128) - 1U) goto LAB_0005098c;
    (**(code **)(*local_30 + 0x14))(local_30,0,&local_2c);
    this_00 = local_2c;
    if (local_2c == (ExynosCameraFrame *)0x0) {
      __android_log_print(6,DAT_00050a2c + 0x50988,"[CAM_ID(%d)][%s]-ERR(%s[%d]): Frame is NULL",
                          *(undefined4 *)(this + 4),this + 8,"m_createFrame",0x371);
      goto LAB_0005098c;
    }
    iVar11 = *(int *)(this + 0x118);
    pthread_mutex_lock((pthread_mutex_t *)(iVar11 + 0x10c));
    uVar13 = *(uint *)(iVar11 + 0x108);
    *(uint *)(iVar11 + 0x108) = uVar13 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar11 + 0x10c));
    ExynosCameraFrame::setUniqueKey(this_00,uVar13);
    iVar11 = *(int *)(this + 0x118);
    ppVar8 = (pthread_mutex_t *)(iVar11 + 0x10c);
    pthread_mutex_lock(ppVar8);
    iVar12 = *(int *)(iVar11 + 0x108);
    pthread_mutex_unlock(ppVar8);
    iVar11 = ExynosCameraFrame::getUniqueKey(local_2c);
    if (iVar12 == iVar11) {
      uVar9 = *(undefined4 *)(this + 4);
      uVar4 = ExynosCameraFrame::getUniqueKey(local_2c);
      __android_log_print(5,DAT_000509e8 + 0x508fe,DAT_000509ec + 0x50900,uVar9,this + 8,
                          "m_createFrame",0x37a,param_2,uVar4,iVar12);
      iVar11 = *(int *)(this + 0x118);
      ppVar8 = (pthread_mutex_t *)(iVar11 + 0x10c);
      pthread_mutex_lock(ppVar8);
      *(int *)(iVar11 + 0x108) = iVar12 + 1;
      pthread_mutex_unlock(ppVar8);
    }
    ExynosCameraFrame::setFrameInfo(local_2c,param_1,param_2,param_3);
    iVar11 = m_insertFrame(this,local_2c,(map *)(this + 0x108),*(Mutex **)(this + 0x114));
    if (-1 < iVar11) {
      m_dumpFrameMargin(this);
      goto LAB_0005098c;
    }
    uVar4 = *(undefined4 *)(this + 4);
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_insertFrame is Failed ";
    uVar9 = 900;
    puVar6 = &UNK_000509d2 + DAT_000509f0;
  }
  __android_log_print(6,puVar6,pcVar7,uVar4,this + 8,"m_createFrame",uVar9);
LAB_0005098c:
  if (local_30 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_30 + *(int *)(*local_30 + -0xc)));
  }
  iVar11 = **(int **)(DAT_00050a64 + 0x509a6) - local_28;
  if (iVar11 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


