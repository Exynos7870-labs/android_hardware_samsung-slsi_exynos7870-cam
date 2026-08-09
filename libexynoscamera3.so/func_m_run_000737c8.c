/* Function: m_run   @   000737c8 */
/* Signature: undefined __thiscall m_run(ExynosCameraPipeGSC * this) */

/* android::ExynosCameraPipeGSC::m_run() */

void __thiscall android::ExynosCameraPipeGSC::m_run(ExynosCameraPipeGSC *this)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ExynosCameraFrame *pEVar4;
  int iVar5;
  ExynosCameraPipeGSC *pEVar6;
  uint uVar7;
  ExynosCameraFrameEntity *this_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 local_178;
  int iStack_174;
  uint local_170;
  int local_16c;
  int iStack_168;
  uint uStack_164;
  int local_160;
  undefined4 local_158;
  int iStack_154;
  uint local_150;
  int local_14c;
  int iStack_148;
  uint local_144;
  int local_140;
  ExynosCameraFrame *local_13c;
  timeval local_138;
  timeval tStack_130;
  ExynosCameraBuffer aEStack_124 [12];
  undefined1 auStack_118 [104];
  ExynosCameraBuffer aEStack_b0 [12];
  undefined1 auStack_a4 [104];
  int local_3c;
  
  uVar8 = 0;
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar18 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_00073c2c + 0x737e2);
  local_138.tv_sec = 0;
  local_13c = (ExynosCameraFrame *)0x0;
  local_138.tv_usec = iVar5;
  tStack_130.tv_sec = uVar7;
  tStack_130.tv_usec = iVar18;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_124);
  local_178 = uVar8;
  iStack_174 = iVar5;
  local_170 = uVar7;
  local_16c = iVar18;
  iStack_168 = iVar5;
  uStack_164 = uVar7;
  local_160 = iVar18;
  local_158 = uVar8;
  iStack_154 = iVar5;
  local_150 = uVar7;
  local_14c = iVar18;
  iStack_148 = iVar5;
  local_144 = uVar7;
  local_140 = iVar18;
  iVar5 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_13c);
  pEVar4 = local_13c;
  if (iVar5 < 0) {
    if (iVar5 == -0x6e) {
      __android_log_print(5,DAT_00073cdc + 0x738f4,DAT_00073ce0 + 0x738ee,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run");
    }
    else {
      __android_log_print(6,DAT_00073cd4 + 0x73928,DAT_00073cd8 + 0x73924,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",iVar5);
    }
    goto LAB_00073c0a;
  }
  pEVar6 = this + *(int *)(*(int *)this + -0xc);
  if (local_13c == (ExynosCameraFrame *)0x0) {
    uVar8 = *(undefined4 *)(pEVar6 + 0xfc0);
    pEVar6 = pEVar6 + 0x1ac;
    pcVar14 = (char *)(DAT_00073cd0 + 0x73912);
    iVar5 = DAT_00073ccc + 0x73916;
  }
  else {
    uVar7 = (**(code **)(*(int *)pEVar6 + 0x84))();
    this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::searchEntityByPipeId(pEVar4,uVar7);
    if ((this_00 == (ExynosCameraFrameEntity *)0x0) ||
       (iVar5 = ExynosCameraFrameEntity::getSrcBufState(this_00), pEVar4 = local_13c, iVar5 == 5)) {
      iVar5 = *(int *)(*(int *)this + -0xc);
      uVar15 = *(undefined4 *)(this + iVar5 + 0xfc0);
      uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_13c);
      __android_log_print(6,DAT_00073cc0 + 0x7388e,DAT_00073cc4 + 0x73890,uVar15,
                          this + iVar5 + 0x1ac,"m_run",0x92,uVar8);
      pEVar4 = local_13c;
      uVar8 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      iVar5 = ExynosCameraFrame::setEntityState(pEVar4,uVar8,3);
      pEVar6 = this + *(int *)(*(int *)this + -0xc);
      if (-1 < iVar5) {
LAB_000738bc:
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)(pEVar6 + 0x2b0),&local_13c);
        goto LAB_00073c0a;
      }
      uVar8 = *(undefined4 *)(pEVar6 + 0xfc0);
      iVar5 = DAT_00073cc8 + 0x73bb6;
LAB_00073bb4:
      pEVar6 = pEVar6 + 0x1ac;
      pcVar14 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):set entity state fail, ret(%d)";
    }
    else {
      uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      uVar15 = ExynosCameraFrame::getRotation(pEVar4,uVar7);
      uVar9 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xbc))();
      uVar10 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xc4))();
      pEVar4 = local_13c;
      uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      ExynosCameraFrame::getSrcRect(pEVar4,uVar7,(ExynosRect *)&local_158);
      pEVar4 = local_13c;
      uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      ExynosCameraFrame::getDstRect(pEVar4,uVar7,(ExynosRect *)&local_178);
      iVar3 = iStack_148;
      iVar18 = local_14c;
      uVar2 = local_150;
      iVar5 = iStack_154;
      uVar8 = local_158;
      uVar7 = 0xfffffff0;
      iVar13 = 0x10;
      if (local_140 == 0x3132564e) {
        uVar7 = 0xfffffffe;
        iVar13 = 2;
      }
      uVar7 = (iVar13 + local_144) - 1 & uVar7;
      uVar17 = *(undefined4 *)(this + 8);
      local_144 = uVar7;
      uVar11 = V4L2_PIX_2_HAL_PIXEL_FORMAT();
      csc_set_src_format(uVar17,iVar3 + 0xfU & 0xfffffff0,uVar7,uVar8,iVar5,uVar2,iVar18,uVar11,0);
      uVar2 = uStack_164;
      iVar3 = iStack_168;
      iVar18 = local_16c;
      uVar7 = local_170;
      iVar5 = iStack_174;
      uVar8 = local_178;
      uVar17 = *(undefined4 *)(this + 8);
      uVar11 = V4L2_PIX_2_HAL_PIXEL_FORMAT(local_160);
      csc_set_dst_format(uVar17,iVar3,uVar2,uVar8,iVar5,uVar7,iVar18,uVar11,0);
      pEVar4 = local_13c;
      uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      iVar5 = ExynosCameraFrame::getSrcBuffer(pEVar4,uVar7,aEStack_b0);
      pEVar4 = local_13c;
      if (iVar5 < 0) {
        uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar5 = DAT_00073cb8 + 0x73bda;
        pcVar14 = (char *)(DAT_00073cbc + 0x73bde);
      }
      else {
        uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        iVar5 = ExynosCameraFrame::getDstBuffer(pEVar4,uVar7,aEStack_124,0);
        if (-1 < iVar5) {
          csc_set_src_buffer(*(undefined4 *)(this + 8),auStack_a4,4);
          csc_set_dst_buffer(*(undefined4 *)(this + 8),auStack_118,4);
          gettimeofday(&local_138,(__timezone_ptr_t)0x0);
          iVar5 = csc_convert_with_rotation(*(undefined4 *)(this + 8),uVar15,uVar9,uVar10);
          if (iVar5 != 0) {
            __android_log_print(6,DAT_00073c38 + 0x73ad2,
                                "[CAM_ID(%d)][%s]-ERR(%s):csc_convert() fail",
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run");
          }
          gettimeofday(&tStack_130,(__timezone_ptr_t)0x0);
          lVar1 = (ulonglong)(uint)(tStack_130.tv_sec - local_138.tv_sec) * 1000;
          uVar16 = (uint)lVar1;
          uVar7 = tStack_130.tv_usec / 1000;
          uVar2 = local_138.tv_usec / 1000;
          uVar12 = (uVar7 - uVar2) + uVar16;
          uVar7 = ((((int)uVar7 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar7 < uVar2)) +
                  (((tStack_130.tv_sec >> 0x1f) - (local_138.tv_sec >> 0x1f)) -
                  (uint)((uint)tStack_130.tv_sec < (uint)local_138.tv_sec)) * 1000 +
                  (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar7 - uVar2,uVar16);
          if (uVar7 != 0 || uVar7 < (0x21 < uVar12)) {
            __android_log_print(5,DAT_00073c68 + 0x73b54,DAT_00073c6c + 0x73b56,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0xde,uVar12);
          }
          pEVar4 = local_13c;
          uVar8 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                            (this + *(int *)(*(int *)this + -0xc));
          uVar7 = ExynosCameraFrame::setEntityState(pEVar4,uVar8,3);
          pEVar6 = this + *(int *)(*(int *)this + -0xc);
          if (0x7fffffff < uVar7) {
            uVar8 = *(undefined4 *)(pEVar6 + 0xfc0);
            iVar5 = DAT_00073c70 + 0x73b9e;
            goto LAB_00073bb4;
          }
          goto LAB_000738bc;
        }
        uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar5 = DAT_00073cb0 + 0x73c00;
        pcVar14 = (char *)(DAT_00073cb4 + 0x73c04);
      }
    }
  }
  __android_log_print(6,iVar5,pcVar14,uVar8,pEVar6,"m_run");
LAB_00073c0a:
  iVar5 = **(int **)(DAT_00073ce4 + 0x73c12) - local_3c;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


