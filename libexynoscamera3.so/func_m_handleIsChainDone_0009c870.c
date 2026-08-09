/* Function: m_handleIsChainDone   @   0009c870 */
/* Signature: undefined __thiscall m_handleIsChainDone(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3::m_handleIsChainDone(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleIsChainDone(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrame *this_00;
  camera2_shot_ext *pcVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  ExynosCameraFrame **ppEVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  ExynosCameraRequestManager *pEVar14;
  uint uVar15;
  int iVar16;
  ExynosCamera3 *pEVar17;
  float extraout_s0;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 local_158;
  ExynosCameraStream *local_154;
  int local_150;
  int iStack_14c;
  int local_148;
  int local_144;
  int iStack_140;
  int local_13c;
  int iStack_138;
  int local_130;
  int aiStack_12c [2];
  ExynosCameraBufferManager *local_124;
  ExynosCameraFrame *local_120;
  ExynosCameraBuffer aEStack_11c [116];
  ExynosCameraBuffer aEStack_a8 [4];
  int local_a4;
  int aiStack_64 [12];
  int local_34;
  
  local_34 = **(int **)(DAT_0009ce20 + 0x9c88a);
  local_124 = (ExynosCameraBufferManager *)0x0;
  local_120 = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a8);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_11c);
  iStack_14c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_148 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_144 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  aiStack_12c[1] = 0xffffffff;
  local_130 = 0;
  aiStack_12c[0] = 0;
  local_150 = 0;
  iStack_140 = iStack_14c;
  local_13c = local_148;
  iStack_138 = local_144;
  pcVar1 = operator_new(0x7df0);
  pvVar2 = operator_new(0x7df0);
  __aeabi_memclr(pcVar1,0x7df0);
  __aeabi_memclr(pvVar2,0x7df0);
  pEVar14 = *(ExynosCameraRequestManager **)(this + 4);
  uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)param_1);
  piVar4 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar14,uVar3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x80))(piVar4,3);
  piVar12 = *(int **)(this + 0xc);
  pcVar10 = *(code **)(*piVar12 + 0xb0);
  uVar5 = (**(code **)(*piVar12 + 0xa8))(piVar12);
  fVar6 = (float)(*pcVar10)(piVar12,uVar5);
  iVar7 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  if (iVar7 == 0) {
    iVar7 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar7 == 0) {
      iVar7 = *(int *)(this + 0x88);
      if (iVar7 == 1) {
        uVar3 = 0x16;
        uVar13 = 0x15;
        uVar15 = 4;
      }
      else {
        uVar5 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
        __android_log_print(6,DAT_0009ce3c + 0x9c986,DAT_0009ce40 + 0x9c988,iVar7,this + 0x8c,
                            "m_handleIsChainDone",0x1453,iVar7,uVar5);
        uVar3 = 0x16;
        uVar15 = 0xffffffff;
        uVar13 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0x16;
      uVar13 = 0x15;
      uVar15 = 1;
    }
  }
  else {
    uVar3 = 0xda;
    uVar13 = 0xd7;
    uVar15 = 0xcc;
  }
  iVar7 = (**(code **)(**(int **)(this + 0xc) + 0x70))
                    (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
  if (iVar7 == 1) {
    iVar7 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    if (iVar7 == 1) {
      uVar5 = 0xcd;
      pcVar10 = *(code **)(*piVar4 + 0x1c);
    }
    else {
      iVar7 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera3Parameters **)(this + 0xc));
      pcVar10 = *(code **)(*piVar4 + 0x1c);
      if (iVar7 == 1) {
        uVar5 = 2;
      }
      else {
        uVar5 = 5;
      }
    }
    this_00 = local_120;
    uVar8 = (*pcVar10)(piVar4,uVar5);
    iVar7 = ExynosCameraFrame::getDstBuffer(this_00,uVar15,aEStack_a8,uVar8);
    if (iVar7 < 0) {
      __android_log_print(6,DAT_0009ce64 + 0x9cb20,DAT_0009ce68 + 0x9cb22,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleIsChainDone",0x1464,
                          uVar15,iVar7);
    }
    pEVar17 = this + 0x8c;
    iVar7 = aiStack_64[local_a4];
    if (iVar7 == 0) {
      __android_log_print(6,DAT_0009ce90 + 0x9cdc2,DAT_0009ce94 + 0x9cdba,
                          *(undefined4 *)(this + 0x88),pEVar17,"m_handleIsChainDone",0x1475);
      goto LAB_0009cdf0;
    }
    iVar16 = DAT_0009ce6c + 0x9cb66;
    fVar6 = fVar6 / _DAT_0009ce24;
    __android_log_print(3,iVar16,DAT_0009ce70 + 0x9cb7a,*(undefined4 *)(this + 0x88),pEVar17,
                        "m_handleIsChainDone",0x1469,*(undefined4 *)(iVar7 + 4),
                        *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                        *(undefined4 *)(iVar7 + 0x10));
    __android_log_print(3,iVar16,DAT_0009ce74 + 0x9cbc0,*(undefined4 *)(this + 0x88),pEVar17,
                        "m_handleIsChainDone",0x1473,*(undefined4 *)(iVar7 + 0x14),
                        *(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),
                        *(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x24),
                        *(undefined4 *)(iVar7 + 0x28),*(undefined4 *)(iVar7 + 0x2c),
                        *(undefined4 *)(iVar7 + 0x30));
    (**(code **)(**(int **)(this + 0xc) + 0x24))(*(int **)(this + 0xc),aiStack_12c,&local_130);
    iStack_138 = (**(code **)(**(int **)(this + 0xc) + 0xcc))();
    iVar18 = aiStack_12c[0];
    iVar16 = local_130;
    local_150 = *(int *)(iVar7 + 0x24);
    iStack_14c = *(int *)(iVar7 + 0x28);
    local_148 = *(int *)(iVar7 + 0x2c);
    local_144 = *(int *)(iVar7 + 0x30);
    uVar5 = 2;
    uVar19 = 0;
    iStack_140 = local_148;
    local_13c = local_144;
    getCropRectAlign(local_148,local_144,aiStack_12c[0],local_130,&local_150,
                     (int *)((uint)&local_150 | 4),&local_148,&local_144,2,2,0,extraout_s0);
    ExynosCameraFrame::setSrcRect
              (local_120,uVar13,local_150,iStack_14c,local_148,local_144,iStack_140,local_13c,
               iStack_138,uVar5,uVar19,fVar6);
    ExynosCameraFrame::setDstRect(local_120,uVar13,0,0,iVar18,iVar16,iVar18,iVar16,0x56595559);
    iVar11 = DAT_0009ce9c + 0x9cc8c;
    __android_log_print(3,iVar11,DAT_0009ce78 + 0x9cc94,*(undefined4 *)(this + 0x88),pEVar17,
                        "m_handleIsChainDone",0x14ad,local_150,iStack_14c,local_148,local_144,
                        iStack_140,local_13c);
    iVar7 = iVar18;
    iVar20 = iVar16;
    __android_log_print(3,iVar11,DAT_0009ce7c + 0x9ccaa,*(undefined4 *)(this + 0x88),pEVar17,
                        "m_handleIsChainDone",0x14af,0,0,iVar18,iVar16,iVar18,iVar16);
    iVar11 = m_setupEntity(this,uVar13,local_120,aEStack_a8,(ExynosCameraBuffer *)0x0);
    if (iVar11 < 0) {
      __android_log_print(6,DAT_0009ce80 + 0x9ccfc,DAT_0009ce84 + 0x9ccfe,
                          *(undefined4 *)(this + 0x88),pEVar17,"m_handleIsChainDone",0x14b4,uVar3,
                          iVar11,iVar18,iVar16,iVar7,iVar20);
    }
    ExynosCameraFrame::getMetaData(local_120,pcVar1);
    if (*(int *)(pcVar1 + 0x29cc) == 0 && *(int *)(pcVar1 + 0x29c8) == 0) {
      pEVar14 = *(ExynosCameraRequestManager **)(this + 4);
      uVar15 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                         ((ExynosCameraGraphicBufferAllocator *)local_120);
      piVar12 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar14,uVar15);
      uVar15 = (**(code **)(*piVar12 + 0x38))(piVar12,pvVar2);
      if (0x7fffffff < uVar15) {
        __android_log_print(6,DAT_0009ce88 + 0x9cd6a,DAT_0009ce8c + 0x9cd6c,
                            *(undefined4 *)(this + 0x88),pEVar17,"m_handleIsChainDone",0x14be,uVar3,
                            uVar15);
      }
      uVar5 = *(undefined4 *)((int)pvVar2 + 0x29cc);
      *(undefined4 *)(pcVar1 + 0x29c8) = *(undefined4 *)((int)pvVar2 + 0x29c8);
      *(undefined4 *)(pcVar1 + 0x29cc) = uVar5;
      ExynosCameraFrame::setMetaData(local_120,pcVar1);
    }
    (**(code **)(*piVar4 + 0x48))(piVar4,&local_120,uVar13);
    ppEVar9 = *(ExynosCameraFrame ***)(this + 0x24c);
    pcVar10 = *(code **)(*piVar4 + 0x4c);
    uVar3 = uVar13;
  }
  else {
    uVar13 = ExynosCameraFrame::getDstBuffer(local_120,uVar15,aEStack_a8,0);
    if ((int)uVar13 < 0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar19 = 0x14d4;
      iVar7 = DAT_0009ce54 + 0x9caa4;
      iVar16 = DAT_0009ce58 + 0x9caa6;
LAB_0009caa6:
      __android_log_print(6,iVar7,iVar16,uVar5,this + 0x8c,"m_handleIsChainDone",uVar19,uVar15,
                          uVar13);
    }
    else {
      local_158 = 0;
      local_154 = (ExynosCameraStream *)0x0;
      ExynosCameraStreamManager::getStream
                (*(ExynosCameraStreamManager **)(this + 0x10),3,&local_154);
      if (local_154 == (ExynosCameraStream *)0x0) {
        __android_log_print(6,DAT_0009ce4c + 0x9cde6,DAT_0009ce50 + 0x9cde8,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleIsChainDone",0x14dd);
        goto LAB_0009cdf0;
      }
      (**(code **)(*(int *)local_154 + 0x24))(local_154,&local_158);
      (**(code **)(*(int *)local_154 + 0x5c))(local_154,&local_124);
      uVar13 = ExynosCameraBufferManager::getBuffer(local_124,aiStack_12c + 1,2,aEStack_11c);
      if (0x7fffffff < uVar13) {
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar15 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                           ((ExynosCameraGraphicBufferAllocator *)local_120);
        uVar19 = 0x14e8;
        iVar7 = DAT_0009ce44 + 0x9ca48;
        iVar16 = DAT_0009ce48 + 0x9ca4c;
        goto LAB_0009caa6;
      }
    }
    uVar15 = m_setupEntity(this,uVar3,local_120,aEStack_a8,aEStack_11c);
    if (0x7fffffff < uVar15) {
      __android_log_print(6,DAT_0009ce5c + 0x9cae0,DAT_0009ce60 + 0x9cae2,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleIsChainDone",0x14ed,
                          uVar3,uVar15);
    }
    (**(code **)(*piVar4 + 0x4c))(piVar4,*(undefined4 *)(this + 0x24c),uVar3);
    ppEVar9 = &local_120;
    pcVar10 = *(code **)(*piVar4 + 0x48);
  }
  (*pcVar10)(piVar4,ppEVar9,uVar3);
LAB_0009cdf0:
  operator_delete(pcVar1);
  operator_delete(pvVar2);
  iVar7 = **(int **)(DAT_0009ce98 + 0x9ce04) - local_34;
  if (iVar7 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


