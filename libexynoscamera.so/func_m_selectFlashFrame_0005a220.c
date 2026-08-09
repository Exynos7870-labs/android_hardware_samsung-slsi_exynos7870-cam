/* Function: m_selectFlashFrame   @   0005a220 */
/* Signature: undefined __thiscall m_selectFlashFrame(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectFlashFrame(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectFlashFrame
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  ExynosCameraFrame *pEVar9;
  undefined4 uVar10;
  ExynosCameraBuffer *pEVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 auStack_12c [30];
  int local_b4;
  undefined *local_b0;
  ExynosCameraFrameSelector *local_ac;
  int local_a8;
  uint local_a4;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [72];
  int aiStack_54 [11];
  int local_28;
  
  local_a4 = (uint)param_2;
  local_28 = **(int **)(DAT_0005a508 + 0x5a234);
  local_b4 = 0;
  local_a0 = (ExynosCameraFrame *)0x0;
  local_a8 = param_3;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0xd8))();
  iVar13 = 0;
  iVar14 = local_b4;
  if (-0x17 < iVar3) {
    local_b0 = &DAT_0005a510;
    if (local_a4 != 0) {
      local_b0 = &DAT_0005a50c;
    }
    local_ac = this + 8;
    iVar14 = 0;
    iVar13 = 0;
    iVar3 = 0;
    do {
      if (iVar14 == 0) {
        iVar14 = ExynosCameraActivityControl::startMainFlash
                           (*(ExynosCameraActivityControl **)(this + 0xa4));
        iVar14 = iVar14 + 1;
        __android_log_print(3,DAT_0005a5cc + 0x5a29c,
                            "DEBUG(%s):best frame count for flash capture : %d","m_selectFlashFrame"
                            ,iVar14);
      }
      iVar4 = m_waitAndpopQ(this,(ExynosCameraList *)local_ac,&local_a0,false,local_a8);
      if ((iVar4 < 0) || (local_a0 == (ExynosCameraFrame *)0x0)) {
        uVar15 = 0x140;
        pcVar12 = (char *)(DAT_0005a5bc + 0x5a43a);
        iVar14 = DAT_0005a5b8 + 0x5a43e;
LAB_0005a486:
        uVar10 = 3;
LAB_0005a48a:
        __android_log_print(uVar10,iVar14,pcVar12,"m_selectFlashFrame",uVar15,iVar4);
LAB_0005a48e:
        pEVar9 = (ExynosCameraFrame *)0x0;
        goto LAB_0005a4da;
      }
      if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_0005a55c + 0x5a44c,"DEBUG(%s[%d]):isCanceled","m_selectFlashFrame"
                            ,0x143);
        if (local_a0 != (ExynosCameraFrame *)0x0) {
          m_LockedFrameComplete(this,local_a0,param_1,SUB41(local_a4,0),param_4);
        }
        goto LAB_0005a48e;
      }
      iVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_a0);
      __android_log_print(3,DAT_0005a5d0 + 0x5a2e6,"DEBUG(%s[%d]):Frame Count(%d)",
                          "m_selectFlashFrame",0x14a,iVar4);
      if (iVar14 < 0) {
        uVar15 = 0x14e;
        iVar14 = DAT_0005a5b0 + 0x5a476;
        pcVar12 = (char *)(DAT_0005a5b4 + 0x5a478);
        uVar10 = 5;
        goto LAB_0005a48a;
      }
      if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
        pcVar12 = "DEBUG(%s[%d]):isCanceled";
        uVar15 = 0x154;
        iVar14 = DAT_0005a59c + 0x5a488;
        goto LAB_0005a486;
      }
      iVar4 = param_4;
      iVar5 = m_getBufferFromFrame
                        ((ExynosCameraFrameSelector *)param_4,local_a0,param_1,SUB41(local_a4,0),
                         aEStack_9c,param_4);
      puVar2 = local_b0;
      if (iVar5 != 0) {
        iVar4 = 0x74;
        puVar6 = auStack_12c;
        pEVar11 = aEStack_9c;
        do {
          iVar4 = iVar4 + -4;
          *puVar6 = *(undefined4 *)pEVar11;
          puVar6 = puVar6 + 1;
          pEVar11 = pEVar11 + 4;
        } while (iVar4 != 0);
        iVar4 = param_1;
        __android_log_print(6,DAT_0005a5ec + 0x5a338,DAT_0005a5f0 + 0x5a33a,"m_selectFlashFrame",
                            0x15c,param_1,puVar2);
      }
      iVar5 = (**(code **)(**(int **)(this + 0x9c) + 0x10))();
      if (iVar5 == 1) {
        iVar5 = (**(code **)(**(int **)(this + 0x9c) + 0x14))();
        iVar7 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
        piVar8 = aiStack_54 + iVar7;
        if (iVar5 == 0) goto LAB_0005a36e;
LAB_0005a394:
        if (*piVar8 == 0) {
          uVar15 = 0x165;
          iVar5 = DAT_0005a5d4 + 0x5a3c4;
          iVar7 = DAT_0005a5d8 + 0x5a3c6;
          goto LAB_0005a3c4;
        }
        iVar13 = *(int *)(*piVar8 + 0x29a0);
      }
      else {
        iVar5 = (**(code **)(**(int **)(this + 0x9c) + 0xc))();
        iVar7 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
        piVar8 = aiStack_54 + iVar7;
        if (iVar5 == 1) goto LAB_0005a394;
LAB_0005a36e:
        if (*piVar8 == 0) {
          uVar15 = 0x16c;
          iVar5 = DAT_0005a5e4 + 0x5a3b2;
          iVar7 = DAT_0005a5e8 + 0x5a3b4;
LAB_0005a3c4:
          __android_log_print(6,iVar5,iVar7,"m_selectFlashFrame",uVar15);
        }
        else {
          iVar13 = *(int *)(*piVar8 + 4);
        }
      }
      if (iVar14 != iVar13) {
        if (*(int *)(this + 0xa0) == 0) {
          uVar15 = 0x172;
          iVar14 = DAT_0005a5a0 + 0x5a502;
          pcVar12 = (char *)(DAT_0005a5a4 + 0x5a504);
          uVar10 = 6;
          goto LAB_0005a48a;
        }
        m_frameComplete(this,local_a0,false,param_1,SUB41(local_a4,0),param_4,true);
        local_a0 = (ExynosCameraFrame *)0x0;
      }
      iVar4 = iVar3;
      if (iVar14 <= iVar13) break;
      iVar4 = iVar3 + 1;
      __android_log_print(3,DAT_0005a5dc + 0x5a40e,DAT_0005a5e0 + 0x5a410,"m_selectFlashFrame",0x17f
                          ,iVar4);
      iVar5 = (**(code **)(**(int **)(this + 0x9c) + 0xd8))();
      bVar1 = iVar3 < iVar5 + 0x16;
      iVar3 = iVar4;
    } while (bVar1);
    if (0x16 < iVar4) {
      __android_log_print(5,DAT_0005a5a8 + 0x5a4aa,DAT_0005a5ac + 0x5a4ac,"m_selectFlashFrame",0x184
                          ,iVar4);
    }
  }
  local_b4 = iVar14;
  __android_log_print(3,DAT_0005a5c0 + 0x5a4c4,DAT_0005a5c4 + 0x5a4cc,"m_selectFlashFrame",0x188,
                      local_b4,iVar13);
  ExynosCameraActivityControl::stopMainFlash(*(ExynosCameraActivityControl **)(this + 0xa4));
  pEVar9 = local_a0;
LAB_0005a4da:
  if (**(int **)(DAT_0005a5c8 + 0x5a4e2) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar9);
}


