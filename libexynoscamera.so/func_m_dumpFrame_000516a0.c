/* Function: m_dumpFrame   @   000516a0 */
/* Signature: undefined __thiscall m_dumpFrame(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_dumpFrame() */

undefined4 __thiscall android::ExynosCameraFrameManager::m_dumpFrame(ExynosCameraFrameManager *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ExynosCameraFrameManager *pEVar3;
  ExynosCameraFrameManager *pEVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ExynosCameraFrameManager *pEVar10;
  ExynosCameraFrameManager *pEVar11;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x114));
  pEVar11 = this + 8;
  iVar7 = DAT_000517c8 + 0x516be;
  __android_log_print(3,iVar7,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%s) ++++++++++++++++++++",
                      *(undefined4 *)(this + 4),pEVar11,"m_dumpFrame",0x3dd,pEVar11);
  uVar1 = *(undefined4 *)(this + 0x110);
  uVar6 = *(undefined4 *)(this + 0x138);
  __android_log_print(3,iVar7,DAT_00051808 + 0x516f6,*(undefined4 *)(this + 4),pEVar11,"m_dumpFrame"
                      ,0x3e0,*(undefined4 *)(this + 0x134),uVar6,uVar1);
  if (*(ExynosCameraFrameManager **)(this + 0x108) != this + 0x10c) {
    iVar7 = 0;
    iVar9 = DAT_0005180c + 0x51712;
    pEVar10 = *(ExynosCameraFrameManager **)(this + 0x108);
    do {
      uVar8 = *(undefined4 *)(this + 4);
      uVar2 = ExynosCameraFrame::getUniqueKey(*(ExynosCameraFrame **)(pEVar10 + 0x14));
      __android_log_print(3,iVar9,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): RunningFrame UniqueKey(%d)",uVar8
                          ,pEVar11,"m_dumpFrame",0x3e4,uVar2,uVar6,uVar1);
      if (3 < iVar7) break;
      iVar7 = iVar7 + 1;
      pEVar3 = *(ExynosCameraFrameManager **)(pEVar10 + 4);
      if (*(ExynosCameraFrameManager **)(pEVar10 + 4) == (ExynosCameraFrameManager *)0x0) {
        pEVar3 = pEVar10 + 8;
        pEVar4 = *(ExynosCameraFrameManager **)pEVar3;
        if (*(ExynosCameraFrameManager **)pEVar4 != pEVar10) {
          do {
            iVar5 = *(int *)pEVar3;
            pEVar3 = (ExynosCameraFrameManager *)(iVar5 + 8);
            pEVar4 = *(ExynosCameraFrameManager **)pEVar3;
          } while (*(int *)pEVar4 != iVar5);
        }
      }
      else {
        do {
          pEVar4 = pEVar3;
          pEVar3 = *(ExynosCameraFrameManager **)pEVar4;
        } while (*(ExynosCameraFrameManager **)pEVar4 != (ExynosCameraFrameManager *)0x0);
      }
      pEVar10 = pEVar4;
    } while (pEVar4 != this + 0x10c);
  }
  __android_log_print(3,DAT_0005184c + 0x51790,DAT_00051850 + 0x51782,*(undefined4 *)(this + 4),
                      pEVar11,"m_dumpFrame",0x3e9,pEVar11,uVar6,uVar1);
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x114));
  if (*(uint *)(this + 0x110) < 0x12d) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_00051854 + 0x517b6,DAT_00051858 + 0x517b8);
}


