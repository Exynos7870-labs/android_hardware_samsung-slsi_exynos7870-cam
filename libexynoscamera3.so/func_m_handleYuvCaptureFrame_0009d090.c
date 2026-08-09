/* Function: m_handleYuvCaptureFrame   @   0009d090 */
/* Signature: undefined __thiscall m_handleYuvCaptureFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3::m_handleYuvCaptureFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleYuvCaptureFrame(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  ExynosCamera3 *pEVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  ExynosCameraFrame **ppEVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ExynosCameraRequestManager *this_00;
  code *pcVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  ExynosCamera3 *pEVar15;
  float extraout_s0;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint local_160;
  undefined4 local_158;
  ExynosCameraStream *local_154;
  int local_150;
  int iStack_14c;
  int local_148;
  int local_144;
  int iStack_140;
  int local_13c;
  int local_138;
  int local_130;
  int aiStack_12c [2];
  ExynosCameraBufferManager *local_124;
  ExynosCameraFrame *local_120;
  uint local_11c [29];
  ExynosCameraBuffer aEStack_a8 [4];
  int local_a4;
  int aiStack_64 [12];
  int local_34;
  
  local_34 = **(int **)(DAT_0009d678 + 0x9d0aa);
  local_124 = (ExynosCameraBufferManager *)0x0;
  local_120 = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a8);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_11c);
  iStack_14c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_148 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_144 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  aiStack_12c[1] = 0xffffffff;
  local_130 = 0;
  aiStack_12c[0] = 0;
  local_150 = 0;
  this_00 = *(ExynosCameraRequestManager **)(this + 4);
  iStack_140 = iStack_14c;
  local_13c = local_148;
  local_138 = local_144;
  uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)param_1);
  piVar3 = (int *)ExynosCameraRequestManager::getServiceRequest(this_00,uVar2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x80))(piVar3,3);
  iVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0xc));
  if (iVar4 == 1) {
    uVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3,0xd0);
    iVar4 = ExynosCameraFrame::getDstBuffer(param_1,0xcf,(ExynosCameraBuffer *)local_11c,uVar2);
    if (iVar4 == 0) {
      if ((*(ExynosCameraBufferManager **)(this + 0x60) == (ExynosCameraBufferManager *)0x0) ||
         (iVar4 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x60),local_11c[0],0),
         iVar4 == 0)) goto LAB_0009d656;
      uVar10 = *(undefined4 *)(this + 0x88);
      uVar16 = 0x1698;
      iVar8 = DAT_0009d770 + 0x9d1cc;
      iVar4 = DAT_0009d76c + 0x9d1d2;
      uVar6 = local_11c[0];
    }
    else {
      uVar10 = *(undefined4 *)(this + 0x88);
      uVar16 = 0x1691;
      iVar4 = DAT_0009d764 + 0x9d148;
      iVar8 = DAT_0009d768 + 0x9d14a;
      uVar6 = 0xcf;
    }
LAB_0009d64c:
    __android_log_print(6,iVar4,iVar8,uVar10,this + 0x8c,"m_handleYuvCaptureFrame",uVar16,uVar6);
  }
  else {
    piVar12 = *(int **)(this + 0xc);
    pcVar11 = *(code **)(*piVar12 + 0xb0);
    uVar10 = (**(code **)(*piVar12 + 0xa8))(piVar12);
    fVar5 = (float)(*pcVar11)(piVar12,uVar10);
    iVar4 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    if (iVar4 == 0) {
      iVar4 = *(int *)(this + 0x88);
      if (iVar4 == 1) {
        uVar2 = 0x16;
        local_160 = 0x15;
        uVar13 = 4;
      }
      else {
        uVar10 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
        __android_log_print(6,DAT_0009d698 + 0x9d200,DAT_0009d69c + 0x9d202,iVar4,this + 0x8c,
                            "m_handleYuvCaptureFrame",0x16c1,iVar4,uVar10);
        uVar2 = 0x16;
        uVar13 = 0xffffffff;
        local_160 = 0xffffffff;
        param_1 = local_120;
      }
    }
    else {
      uVar2 = 0xda;
      local_160 = 0xd7;
      uVar13 = 0xcc;
    }
    uVar6 = (**(code **)(*piVar3 + 0x1c))(piVar3,0xd4);
    iVar4 = ExynosCameraFrame::getDstBuffer(param_1,uVar13,(ExynosCameraBuffer *)local_11c,uVar6);
    if (iVar4 == 0) {
      if ((*(ExynosCameraBufferManager **)(this + 0x6c) != (ExynosCameraBufferManager *)0x0) &&
         (iVar4 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x6c),local_11c[0],0),
         iVar4 != 0)) {
        __android_log_print(6,DAT_0009d6a8 + 0x9d298,DAT_0009d6ac + 0x9d29a,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleYuvCaptureFrame",
                            0x16d2,local_11c[0]);
      }
      uVar16 = *(undefined4 *)(this + 0x88);
      iVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_120);
      uVar17 = 0x16d5;
      uVar10 = 4;
      iVar8 = DAT_0009d6b0 + 0x9d2d0;
      iVar9 = DAT_0009d6b4 + 0x9d2d2;
    }
    else {
      uVar16 = *(undefined4 *)(this + 0x88);
      uVar17 = 0x16cd;
      iVar8 = DAT_0009d6a0 + 0x9d25c;
      iVar9 = DAT_0009d6a4 + 0x9d25e;
      uVar10 = 6;
    }
    uVar6 = uVar13;
    __android_log_print(uVar10,iVar8,iVar9,uVar16,this + 0x8c,"m_handleYuvCaptureFrame",uVar17,
                        uVar13,0xd4,iVar4);
    pEVar1 = this + 0x88;
    iVar8 = (**(code **)(**(int **)(this + 0xc) + 0x70))
                      (*(int **)(this + 0xc),*(undefined4 *)pEVar1);
    iVar9 = ExynosCameraFrame::getDstBuffer(local_120,uVar13,aEStack_a8,0);
    if (iVar8 == 1) {
      if (iVar9 < 0) {
        __android_log_print(6,DAT_0009d6d8 + 0x9d39e,DAT_0009d6dc + 0x9d3a0,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleYuvCaptureFrame",
                            0x16db,uVar13,iVar9,iVar4);
        uVar6 = uVar13;
      }
      pEVar15 = this + 0x8c;
      uVar10 = *(undefined4 *)pEVar1;
      iVar4 = aiStack_64[local_a4];
      if (iVar4 == 0) {
        iVar8 = DAT_0009d760 + 0x9d626;
        uVar16 = 0x16ee;
        iVar4 = DAT_0009d75c + 0x9d62c;
        goto LAB_0009d64c;
      }
      iVar8 = DAT_0009d6e0 + 0x9d3e6;
      fVar5 = fVar5 / _DAT_0009d67c;
      __android_log_print(3,iVar8,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%d %d %d %d)",uVar10,pEVar15,
                          "m_handleYuvCaptureFrame",0x16e3,*(undefined4 *)(iVar4 + 4),
                          *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                          *(undefined4 *)(iVar4 + 0x10));
      __android_log_print(3,iVar8,DAT_0009d714 + 0x9d43c,*(undefined4 *)(this + 0x88),pEVar15,
                          "m_handleYuvCaptureFrame",0x16ec,*(undefined4 *)(iVar4 + 0x14),
                          *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                          *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),
                          *(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c),
                          *(undefined4 *)(iVar4 + 0x30));
      (**(code **)(**(int **)(this + 0xc) + 0x24))(*(int **)(this + 0xc),aiStack_12c,&local_130);
      local_138 = (**(code **)(**(int **)(this + 0xc) + 0xcc))();
      iVar9 = aiStack_12c[0];
      iVar8 = local_130;
      local_150 = *(int *)(iVar4 + 0x24);
      iStack_14c = *(int *)(iVar4 + 0x28);
      local_148 = *(int *)(iVar4 + 0x2c);
      local_144 = *(int *)(iVar4 + 0x30);
      uVar10 = 2;
      uVar16 = 0;
      iStack_140 = local_148;
      local_13c = local_144;
      getCropRectAlign(local_148,local_144,aiStack_12c[0],local_130,&local_150,
                       (int *)((uint)&local_150 | 4),&local_148,&local_144,2,2,0,extraout_s0);
      ExynosCameraFrame::setSrcRect
                (local_120,local_160,local_150,iStack_14c,local_148,local_144,iStack_140,local_13c,
                 local_138,uVar10,uVar16,fVar5);
      ExynosCameraFrame::setDstRect(local_120,local_160,0,0,iVar9,iVar8,iVar9,iVar8,0x56595559);
      iVar14 = DAT_0009d778 + 0x9d50e;
      __android_log_print(3,iVar14,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):size (%d, %d, %d, %d %d %d)",
                          *(undefined4 *)(this + 0x88),pEVar15,"m_handleYuvCaptureFrame",0x1724,
                          local_150,iStack_14c,local_148,local_144,iStack_140,local_13c);
      iVar4 = iVar9;
      iVar18 = iVar8;
      __android_log_print(3,iVar14,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):size (%d, %d, %d, %d %d %d)",
                          *(undefined4 *)(this + 0x88),pEVar15,"m_handleYuvCaptureFrame",0x1726,0,0,
                          iVar9,iVar8,iVar9,iVar8);
      iVar14 = m_setupEntity(this,local_160,local_120,aEStack_a8,(ExynosCameraBuffer *)0x0);
      if (iVar14 < 0) {
        __android_log_print(6,DAT_0009d754 + 0x9d576,DAT_0009d758 + 0x9d56c,*(undefined4 *)pEVar1,
                            pEVar15,"m_handleYuvCaptureFrame",0x172b,uVar2,iVar14,iVar9,iVar8,iVar4,
                            iVar18);
      }
      (**(code **)(*piVar3 + 0x48))(piVar3,&local_120,local_160);
      ppEVar7 = *(ExynosCameraFrame ***)(this + 0x24c);
      pcVar11 = *(code **)(*piVar3 + 0x4c);
      uVar2 = local_160;
    }
    else {
      if (iVar9 < 0) {
        __android_log_print(6,DAT_0009d6c8 + 0x9d5b4,DAT_0009d6cc + 0x9d5b6,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleYuvCaptureFrame",
                            0x173d,uVar13,iVar9,iVar4);
      }
      else {
        local_158 = 0;
        local_154 = (ExynosCameraStream *)0x0;
        ExynosCameraStreamManager::getStream
                  (*(ExynosCameraStreamManager **)(this + 0x10),3,&local_154);
        if (local_154 == (ExynosCameraStream *)0x0) {
          uVar10 = *(undefined4 *)(this + 0x88);
          uVar16 = 0x1746;
          iVar4 = DAT_0009d6c0 + 0x9d64c;
          iVar8 = DAT_0009d6c4 + 0x9d64e;
          goto LAB_0009d64c;
        }
        (**(code **)(*(int *)local_154 + 0x24))(local_154,&local_158);
        (**(code **)(*(int *)local_154 + 0x5c))(local_154,&local_124);
        uVar13 = ExynosCameraBufferManager::getBuffer(local_124,aiStack_12c + 1,2,local_11c);
        if (0x7fffffff < uVar13) {
          uVar16 = *(undefined4 *)(this + 0x88);
          uVar10 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)local_120);
          __android_log_print(6,DAT_0009d6b8 + 0x9d376,DAT_0009d6bc + 0x9d37a,uVar16,this + 0x8c,
                              "m_handleYuvCaptureFrame",0x1751,uVar10,uVar13);
        }
      }
      uVar13 = m_setupEntity(this,uVar2,local_120,aEStack_a8,(ExynosCameraBuffer *)local_11c);
      if (0x7fffffff < uVar13) {
        __android_log_print(6,DAT_0009d6d0 + 0x9d5f2,DAT_0009d6d4 + 0x9d5f4,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleYuvCaptureFrame",
                            0x1756,uVar2,uVar13);
      }
      (**(code **)(*piVar3 + 0x4c))(piVar3,*(undefined4 *)(this + 0x24c),uVar2);
      ppEVar7 = &local_120;
      pcVar11 = *(code **)(*piVar3 + 0x48);
    }
    (*pcVar11)(piVar3,ppEVar7,uVar2);
  }
LAB_0009d656:
  iVar4 = **(int **)(DAT_0009d774 + 0x9d65e) - local_34;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


