/* Function: m_dumpRunningFrame   @   0005185c */
/* Signature: undefined __thiscall m_dumpRunningFrame(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_dumpRunningFrame() */

undefined4 __thiscall
android::ExynosCameraFrameManager::m_dumpRunningFrame(ExynosCameraFrameManager *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ExynosCameraFrameManager *pEVar5;
  ExynosCameraFrameManager *pEVar6;
  int iVar7;
  ExynosCameraGraphicBufferAllocator *this_00;
  ExynosCameraFrameManager *pEVar8;
  undefined4 uVar9;
  bool bVar10;
  
  pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x114));
  pEVar6 = this + 8;
  iVar7 = DAT_00051984 + 0x51882;
  __android_log_print(3,iVar7,DAT_00051988 + 0x51888,*(undefined4 *)(this + 4),pEVar6,
                      "m_dumpRunningFrame",0x400,pEVar6);
  __android_log_print(3,iVar7,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):runningFrameList size %zu",
                      *(undefined4 *)(this + 4),pEVar6,"m_dumpRunningFrame",0x402,
                      *(undefined4 *)(this + 0x110));
  pEVar8 = *(ExynosCameraFrameManager **)(this + 0x108);
  while (pEVar8 != this + 0x10c) {
    this_00 = *(ExynosCameraGraphicBufferAllocator **)(pEVar8 + 0x14);
    uVar9 = *(undefined4 *)(this + 4);
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
    uVar2 = ExynosCameraFrame::getUniqueKey((ExynosCameraFrame *)this_00);
    uVar3 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)this_00);
    uVar4 = ExynosCameraFrame::getRef((ExynosCameraFrame *)this_00);
    __android_log_print(3,DAT_000519d0 + 0x51902,DAT_000519d4 + 0x518fa,uVar9,pEVar6,
                        "m_dumpRunningFrame",0x40b,uVar1,uVar2,uVar3,uVar4);
    pEVar5 = *(ExynosCameraFrameManager **)(pEVar8 + 4);
    if (*(ExynosCameraFrameManager **)(pEVar8 + 4) == (ExynosCameraFrameManager *)0x0) {
      pEVar5 = pEVar8 + 8;
      bVar10 = *(ExynosCameraFrameManager **)*(ExynosCameraFrameManager **)pEVar5 != pEVar8;
      pEVar8 = *(ExynosCameraFrameManager **)pEVar5;
      if (bVar10) {
        do {
          iVar7 = *(int *)pEVar5;
          pEVar5 = (ExynosCameraFrameManager *)(iVar7 + 8);
          pEVar8 = *(ExynosCameraFrameManager **)pEVar5;
        } while (*(int *)pEVar8 != iVar7);
      }
    }
    else {
      do {
        pEVar8 = pEVar5;
        pEVar5 = *(ExynosCameraFrameManager **)pEVar8;
      } while (*(ExynosCameraFrameManager **)pEVar8 != (ExynosCameraFrameManager *)0x0);
    }
  }
  __android_log_print(3,DAT_000519c8 + 0x5195c,DAT_000519cc + 0x5195a,*(undefined4 *)(this + 4),
                      pEVar6,"m_dumpRunningFrame",0x40e,pEVar6);
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x114));
  return 0;
}


