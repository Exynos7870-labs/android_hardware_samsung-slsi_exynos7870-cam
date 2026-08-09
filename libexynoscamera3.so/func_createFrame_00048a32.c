/* Function: createFrame   @   00048a32 */
/* Signature: undefined __stdcall createFrame(ExynosCameraParameters * param_1, uint param_2, uint param_3) */

/* android::ExynosCameraFrameManager::createFrame(android::ExynosCameraParameters*, unsigned int,
   unsigned int) */

void android::ExynosCameraFrameManager::createFrame
               (ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
  ExynosCameraParameters EVar1;
  ExynosCameraFrame *this;
  ExynosCameraParameters *pEVar2;
  ExynosCameraParameters *pEVar3;
  undefined4 uVar4;
  ExynosCameraParameters *pEVar5;
  undefined *puVar6;
  char *pcVar7;
  uint in_r3;
  pthread_mutex_t *ppVar8;
  undefined4 uVar9;
  ExynosCameraParameters *pEVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piStack_30;
  ExynosCameraFrame *pEStack_2c;
  int iStack_28;
  
  iStack_28 = **(int **)(DAT_00048c1c + 0x48a4c);
  piStack_30 = (int *)0x0;
  pEStack_2c = (ExynosCameraFrame *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x130));
  EVar1 = param_1[300];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x130));
  if (EVar1 == (ExynosCameraParameters)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar9 = 0x363;
    puVar6 = (undefined *)(DAT_00048ca4 + 0x48baa);
    pcVar7 = (char *)(DAT_00048ca8 + 0x48bac);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x13c));
    pEVar3 = param_1 + 0x120;
    pEVar2 = *(ExynosCameraParameters **)(param_1 + 0x120);
    pEVar10 = pEVar3;
    if (*(ExynosCameraParameters **)(param_1 + 0x120) == (ExynosCameraParameters *)0x0) {
LAB_00048aa6:
      pEVar10 = pEVar3;
    }
    else {
      do {
        while (pEVar5 = pEVar2, *(int *)(pEVar5 + 0x10) == 0) {
          pEVar2 = *(ExynosCameraParameters **)(pEVar5 + 4);
          if (*(ExynosCameraParameters **)(pEVar5 + 4) == (ExynosCameraParameters *)0x0)
          goto LAB_00048a9c;
        }
        pEVar2 = *(ExynosCameraParameters **)pEVar5;
        pEVar10 = pEVar5;
      } while (*(ExynosCameraParameters **)pEVar5 != (ExynosCameraParameters *)0x0);
LAB_00048a9c:
      if ((pEVar10 == pEVar3) || (1 < *(uint *)(pEVar10 + 0x10))) goto LAB_00048aa6;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x13c));
    sp<android::FrameWorker>::operator=
              ((sp<android::FrameWorker> *)&piStack_30,(sp *)(pEVar10 + 0x14));
    if (1 < *(int *)(param_1 + 0x128) - 1U) goto LAB_00048bd4;
    (**(code **)(*piStack_30 + 0x14))(piStack_30,0,&pEStack_2c);
    this = pEStack_2c;
    if (pEStack_2c == (ExynosCameraFrame *)0x0) {
      __android_log_print(6,DAT_00048c74 + 0x48bd0,"[CAM_ID(%d)][%s]-ERR(%s[%d]): Frame is NULL",
                          *(undefined4 *)(param_1 + 4),param_1 + 8,"m_createFrame",0x371);
      goto LAB_00048bd4;
    }
    iVar11 = *(int *)(param_1 + 0x118);
    pthread_mutex_lock((pthread_mutex_t *)(iVar11 + 0x10c));
    uVar13 = *(uint *)(iVar11 + 0x108);
    *(uint *)(iVar11 + 0x108) = uVar13 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar11 + 0x10c));
    ExynosCameraFrame::setUniqueKey(this,uVar13);
    iVar11 = *(int *)(param_1 + 0x118);
    ppVar8 = (pthread_mutex_t *)(iVar11 + 0x10c);
    pthread_mutex_lock(ppVar8);
    iVar12 = *(int *)(iVar11 + 0x108);
    pthread_mutex_unlock(ppVar8);
    iVar11 = ExynosCameraFrame::getUniqueKey(pEStack_2c);
    if (iVar12 == iVar11) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      uVar4 = ExynosCameraFrame::getUniqueKey(pEStack_2c);
      __android_log_print(5,DAT_00048c30 + 0x48b46,DAT_00048c34 + 0x48b48,uVar9,param_1 + 8,
                          "m_createFrame",0x37a,param_3,uVar4,iVar12);
      iVar11 = *(int *)(param_1 + 0x118);
      ppVar8 = (pthread_mutex_t *)(iVar11 + 0x10c);
      pthread_mutex_lock(ppVar8);
      *(int *)(iVar11 + 0x108) = iVar12 + 1;
      pthread_mutex_unlock(ppVar8);
    }
    ExynosCameraFrame::setFrameInfo(pEStack_2c,(ExynosCameraParameters *)param_2,param_3,in_r3);
    iVar11 = m_insertFrame((ExynosCameraFrameManager *)param_1,pEStack_2c,(map *)(param_1 + 0x108),
                           *(Mutex **)(param_1 + 0x114));
    if (-1 < iVar11) {
      m_dumpFrameMargin((ExynosCameraFrameManager *)param_1);
      goto LAB_00048bd4;
    }
    uVar4 = *(undefined4 *)(param_1 + 4);
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_insertFrame is Failed ";
    uVar9 = 900;
    puVar6 = &UNK_00048c1a + DAT_00048c38;
  }
  __android_log_print(6,puVar6,pcVar7,uVar4,param_1 + 8,"m_createFrame",uVar9);
LAB_00048bd4:
  if (piStack_30 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piStack_30 + *(int *)(*piStack_30 + -0xc)));
  }
  iVar11 = **(int **)(DAT_00048cac + 0x48bee) - iStack_28;
  if (iVar11 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


