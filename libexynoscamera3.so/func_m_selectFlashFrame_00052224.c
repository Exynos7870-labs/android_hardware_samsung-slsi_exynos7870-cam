/* Function: m_selectFlashFrame   @   00052224 */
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
  undefined4 auStack_124 [29];
  int local_b0;
  undefined *local_ac;
  int local_a8;
  uint local_a4;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [72];
  int aiStack_54 [11];
  int local_28;
  
  local_a4 = (uint)param_2;
  local_28 = **(int **)(DAT_000524f8 + 0x52238);
  local_b0 = 0;
  local_a0 = (ExynosCameraFrame *)0x0;
  local_a8 = param_3;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  iVar3 = (**(code **)(**(int **)(this + 100) + 0xd8))();
  iVar13 = 0;
  iVar14 = local_b0;
  if (-0x17 < iVar3) {
    local_ac = &DAT_00052500;
    if (local_a4 != 0) {
      local_ac = &DAT_000524fc;
    }
    iVar14 = 0;
    iVar13 = 0;
    iVar3 = 0;
    do {
      if (iVar14 == 0) {
        iVar14 = ExynosCameraActivityControl::startMainFlash
                           (*(ExynosCameraActivityControl **)(this + 0x6c));
        iVar14 = iVar14 + 1;
        __android_log_print(3,DAT_000525bc + 0x52296,
                            "DEBUG(%s):best frame count for flash capture : %d","m_selectFlashFrame"
                            ,iVar14);
      }
      iVar4 = m_waitAndpopQ(this,(ExynosCameraList *)this,&local_a0,false,local_a8);
      if ((iVar4 < 0) || (local_a0 == (ExynosCameraFrame *)0x0)) {
        uVar15 = 0x140;
        pcVar12 = (char *)(DAT_000525ac + 0x5242c);
        iVar14 = DAT_000525a8 + 0x52430;
LAB_00052478:
        uVar10 = 3;
LAB_0005247c:
        __android_log_print(uVar10,iVar14,pcVar12,"m_selectFlashFrame",uVar15,iVar4);
LAB_00052480:
        pEVar9 = (ExynosCameraFrame *)0x0;
        goto LAB_000524ca;
      }
      if (this[0x7c] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_0005254c + 0x5243e,"DEBUG(%s[%d]):isCanceled","m_selectFlashFrame"
                            ,0x143);
        if (local_a0 != (ExynosCameraFrame *)0x0) {
          m_LockedFrameComplete(this,local_a0,param_1,SUB41(local_a4,0),param_4);
        }
        goto LAB_00052480;
      }
      iVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_a0);
      __android_log_print(3,DAT_000525c0 + 0x522e0,"DEBUG(%s[%d]):Frame Count(%d)",
                          "m_selectFlashFrame",0x14a,iVar4);
      if (iVar14 < 0) {
        uVar15 = 0x14e;
        iVar14 = DAT_000525a0 + 0x52468;
        pcVar12 = (char *)(DAT_000525a4 + 0x5246a);
        uVar10 = 5;
        goto LAB_0005247c;
      }
      if (this[0x7c] != (ExynosCameraFrameSelector)0x0) {
        pcVar12 = "DEBUG(%s[%d]):isCanceled";
        uVar15 = 0x154;
        iVar14 = DAT_0005258c + 0x5247a;
        goto LAB_00052478;
      }
      iVar4 = param_4;
      iVar5 = m_getBufferFromFrame
                        ((ExynosCameraFrameSelector *)param_4,local_a0,param_1,SUB41(local_a4,0),
                         aEStack_9c,param_4);
      puVar2 = local_ac;
      if (iVar5 != 0) {
        iVar4 = 0x74;
        puVar6 = auStack_124;
        pEVar11 = aEStack_9c;
        do {
          iVar4 = iVar4 + -4;
          *puVar6 = *(undefined4 *)pEVar11;
          puVar6 = puVar6 + 1;
          pEVar11 = pEVar11 + 4;
        } while (iVar4 != 0);
        iVar4 = param_1;
        __android_log_print(6,DAT_000525dc + 0x52332,DAT_000525e0 + 0x52334,"m_selectFlashFrame",
                            0x15c,param_1,puVar2);
      }
      iVar5 = (**(code **)(**(int **)(this + 100) + 0x10))();
      if (iVar5 == 1) {
        iVar5 = (**(code **)(**(int **)(this + 100) + 0x14))();
        iVar7 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
        piVar8 = aiStack_54 + iVar7;
        if (iVar5 == 0) goto LAB_00052364;
LAB_0005238a:
        if (*piVar8 == 0) {
          uVar15 = 0x165;
          iVar5 = DAT_000525c4 + 0x523ba;
          iVar7 = DAT_000525c8 + 0x523bc;
          goto LAB_000523ba;
        }
        iVar13 = *(int *)(*piVar8 + 0x29a0);
      }
      else {
        iVar5 = (**(code **)(**(int **)(this + 100) + 0xc))();
        iVar7 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
        piVar8 = aiStack_54 + iVar7;
        if (iVar5 == 1) goto LAB_0005238a;
LAB_00052364:
        if (*piVar8 == 0) {
          uVar15 = 0x16c;
          iVar5 = DAT_000525d4 + 0x523a8;
          iVar7 = DAT_000525d8 + 0x523aa;
LAB_000523ba:
          __android_log_print(6,iVar5,iVar7,"m_selectFlashFrame",uVar15);
        }
        else {
          iVar13 = *(int *)(*piVar8 + 4);
        }
      }
      if (iVar14 != iVar13) {
        if (*(int *)(this + 0x68) == 0) {
          uVar15 = 0x172;
          iVar14 = DAT_00052590 + 0x524f2;
          pcVar12 = (char *)(DAT_00052594 + 0x524f4);
          uVar10 = 6;
          goto LAB_0005247c;
        }
        m_frameComplete(this,local_a0,false,param_1,SUB41(local_a4,0),param_4,true);
        local_a0 = (ExynosCameraFrame *)0x0;
      }
      iVar4 = iVar3;
      if (iVar14 <= iVar13) break;
      iVar4 = iVar3 + 1;
      __android_log_print(3,DAT_000525cc + 0x52402,DAT_000525d0 + 0x52404,"m_selectFlashFrame",0x17f
                          ,iVar4);
      iVar5 = (**(code **)(**(int **)(this + 100) + 0xd8))();
      bVar1 = iVar3 < iVar5 + 0x16;
      iVar3 = iVar4;
    } while (bVar1);
    if (0x16 < iVar4) {
      __android_log_print(5,DAT_00052598 + 0x5249c,DAT_0005259c + 0x5249e,"m_selectFlashFrame",0x184
                          ,iVar4);
    }
  }
  local_b0 = iVar14;
  __android_log_print(3,DAT_000525b0 + 0x524b6,DAT_000525b4 + 0x524be,"m_selectFlashFrame",0x188,
                      local_b0,iVar13);
  ExynosCameraActivityControl::stopMainFlash(*(ExynosCameraActivityControl **)(this + 0x6c));
  pEVar9 = local_a0;
LAB_000524ca:
  if (**(int **)(DAT_000525b8 + 0x524d2) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar9);
}


