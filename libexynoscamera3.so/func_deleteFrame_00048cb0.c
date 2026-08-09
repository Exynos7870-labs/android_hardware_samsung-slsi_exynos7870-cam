/* Function: deleteFrame   @   00048cb0 */
/* Signature: undefined __thiscall deleteFrame(ExynosCameraFrameManager * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameManager::deleteFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCameraFrameManager::deleteFrame
          (ExynosCameraFrameManager *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameManager EVar1;
  ExynosCameraFrameManager *pEVar2;
  ExynosCameraFrameManager *pEVar3;
  int iVar4;
  ExynosCameraFrameManager *pEVar5;
  ExynosCameraFrameManager *pEVar6;
  int *piStack_1c;
  int iStack_18;
  
  iStack_18 = **(int **)(DAT_00048dac + 0x48cc6);
  piStack_1c = (int *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  EVar1 = this[300];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  if (EVar1 == (ExynosCameraFrameManager)0x0) {
    __android_log_print(6,DAT_00048dc0 + 0x48d76,DAT_00048dc4 + 0x48d78,*(undefined4 *)(this + 4),
                        this + 8,"m_deleteFrame",0x396);
    goto LAB_00048d80;
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  pEVar3 = this + 0x120;
  pEVar2 = *(ExynosCameraFrameManager **)(this + 0x120);
  pEVar6 = pEVar3;
  if (*(ExynosCameraFrameManager **)(this + 0x120) == (ExynosCameraFrameManager *)0x0) {
LAB_00048d18:
    pEVar6 = pEVar3;
  }
  else {
    do {
      while (pEVar5 = pEVar2, *(uint *)(pEVar5 + 0x10) < 2) {
        pEVar2 = *(ExynosCameraFrameManager **)(pEVar5 + 4);
        if (*(ExynosCameraFrameManager **)(pEVar5 + 4) == (ExynosCameraFrameManager *)0x0)
        goto LAB_00048d0e;
      }
      pEVar2 = *(ExynosCameraFrameManager **)pEVar5;
      pEVar6 = pEVar5;
    } while (*(ExynosCameraFrameManager **)pEVar5 != (ExynosCameraFrameManager *)0x0);
LAB_00048d0e:
    if ((pEVar6 == pEVar3) || (2 < *(uint *)(pEVar6 + 0x10))) goto LAB_00048d18;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)&piStack_1c,(sp *)(pEVar6 + 0x14))
  ;
  if ((*(int *)(this + 0x128) - 1U < 2) &&
     (iVar4 = m_removeFrame(this,param_1,(map *)(this + 0x108),*(Mutex **)(this + 0x114)),
     iVar4 != 0)) {
    (**(code **)(*piStack_1c + 0x14))(piStack_1c,param_1,0);
    m_dumpFrameMargin(this);
  }
LAB_00048d80:
  if (piStack_1c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piStack_1c + *(int *)(*piStack_1c + -0xc)));
  }
  iVar4 = **(int **)(DAT_00048dc8 + 0x48d9a) - iStack_18;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


