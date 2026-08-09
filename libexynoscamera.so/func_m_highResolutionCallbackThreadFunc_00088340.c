/* Function: m_highResolutionCallbackThreadFunc   @   00088340 */
/* Signature: undefined __thiscall m_highResolutionCallbackThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_highResolutionCallbackThreadFunc() */

void __thiscall android::ExynosCamera::m_highResolutionCallbackThreadFunc(ExynosCamera *this)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  ExynosCameraBufferManager *pEVar8;
  ExynosCamera *pEVar9;
  char *pcVar10;
  code *pcVar11;
  char *extraout_r2;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ExynosCameraFrame *pEVar16;
  uint uVar17;
  undefined4 uVar18;
  uint local_1c4;
  undefined4 local_1bc;
  uint local_1b8;
  int iStack_1b4;
  uint uStack_1b0;
  int local_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  int local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  int iStack_188;
  uint local_184;
  int iStack_180;
  uint local_178;
  uint uStack_174;
  ExynosCameraFrame *local_170;
  ExynosCameraFrame *local_16c;
  int local_168;
  timeval local_164;
  timeval tStack_15c;
  ExynosCamera *local_154;
  uint local_150;
  int iStack_14c;
  uint uStack_148;
  int iStack_144;
  undefined4 local_140;
  uint local_138;
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined4 local_128;
  int local_124 [3];
  undefined4 local_118;
  undefined4 local_104;
  int local_b0 [18];
  int aiStack_68 [11];
  int local_3c;
  
  uVar17 = 0;
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_00088dbc + 0x8835e);
  local_168 = *(int *)(DAT_00088dc0 + 0x88366) + 8;
  local_164.tv_sec = 0;
  local_154 = (ExynosCamera *)0x88dc4;
  local_164.tv_usec = iVar3;
  tStack_15c.tv_sec = uVar5;
  tStack_15c.tv_usec = iVar4;
  gettimeofday(&local_164,(__timezone_ptr_t)0x0);
  pEVar9 = this + 0x78;
  __android_log_print(4,DAT_00088de8 + 0x883a6,DAT_00088dec + 0x88398,*(undefined4 *)(this + 0x68),
                      pEVar9,"m_highResolutionCallbackThreadFunc",0xc97);
  local_170 = (ExynosCameraFrame *)0x0;
  local_16c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_b0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_124);
  local_178 = 0;
  uStack_174 = 0;
  local_198 = CONCAT44(iVar3,uVar17);
  uStack_190 = CONCAT44(iVar4,uVar5);
  local_1b8 = uVar17;
  iStack_1b4 = iVar3;
  uStack_1b0 = uVar5;
  local_1ac = iVar4;
  iStack_1a8 = iVar3;
  uStack_1a4 = uVar5;
  local_1a0 = iVar4;
  iStack_188 = iVar3;
  local_184 = uVar5;
  iStack_180 = iVar4;
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),(int *)&uStack_174,(int *)&local_178);
  uVar1 = ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
  local_128 = 0;
  local_140 = 0;
  local_150 = uVar17;
  iStack_14c = iVar3;
  uStack_148 = uVar5;
  iStack_144 = iVar4;
  local_138 = uVar17;
  iStack_134 = iVar3;
  uStack_130 = uVar5;
  iStack_12c = iVar4;
  uVar2 = getYuvPlaneCount(uVar1);
  V4L2_PIX_2_HAL_PIXEL_FORMAT(0x56595559);
  iVar3 = NUM_PLANES();
  local_b0[0] = -2;
  local_124[0] = -2;
  iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar4 == 0) {
    iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar4 == 0) {
      iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x108))
                        (*(int **)(this + 0x2c),*(undefined4 *)(this + 0x6c));
      local_1c4 = 0xcc;
      if (iVar4 != 0) {
        local_1c4 = 0xd5;
      }
      uVar17 = 0xd7;
    }
    else {
      uVar17 = 0x16;
      local_1c4 = 1;
    }
  }
  else {
    uVar17 = 0xd7;
    local_1c4 = 0xcf;
  }
  iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
  if ((iVar4 == 0) && (this[0xad4] == (ExynosCamera)0x0)) {
    uVar12 = *(undefined4 *)(this + 0x68);
    pcVar10 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): High Resolution Callback Stop";
    iVar3 = DAT_00088df0 + 0x88566;
    uVar18 = 0xcc7;
    uVar2 = 3;
LAB_000885b6:
    __android_log_print(uVar2,iVar3,pcVar10,uVar12,pEVar9,"m_highResolutionCallbackThreadFunc",
                        uVar18);
LAB_000885ba:
    if ((local_b0[0] != -2) &&
       (*(ExynosCameraBufferManager **)(this + 0x54c) != (ExynosCameraBufferManager *)0x0)) {
      ExynosCameraBufferManager::putBuffer
                (*(ExynosCameraBufferManager **)(this + 0x54c),local_b0[0],0);
    }
    if ((local_124[0] != -2) &&
       (*(ExynosCameraBufferManager **)(this + 0x4cc) != (ExynosCameraBufferManager *)0x0)) {
      ExynosCameraBufferManager::putBuffer
                (*(ExynosCameraBufferManager **)(this + 0x4cc),local_124[0],0);
    }
    if (local_16c != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::printEntity(local_16c);
      ExynosCameraFrame::frameUnlock(local_16c);
      uVar17 = m_removeFrameFromList(this,(List *)(this + 0x1a0),local_16c);
      if (0x7fffffff < uVar17) {
        __android_log_print(6,DAT_00088f04 + 0x8861c,DAT_00088f08 + 0x88610,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc"
                            ,0xdbe,uVar17);
      }
      uVar17 = m_deleteFrame(this,&local_16c);
      if (0x7fffffff < uVar17) {
        __android_log_print(6,DAT_00088f0c + 0x8864a,DAT_00088f10 + 0x8863e,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc"
                            ,0xdc3,uVar17);
      }
    }
    if ((this[0x9cd] == (ExynosCamera)0x1) ||
       ((iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                           (*(ExynosCameraList<unsigned_int> **)(this + 0xad0)), iVar3 < 1 &&
        (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))(), iVar3 != 1)))) {
      uVar1 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(this + 0x68);
      uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
      iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      pcVar10 = "FALSE";
      if (iVar3 != 0) {
        pcVar10 = "TRUE";
      }
      __android_log_print(3,DAT_00088f14 + 0x886aa,DAT_00088f18 + 0x886ba,uVar12,pEVar9,
                          "m_highResolutionCallbackThreadFunc",0xdcd,uVar2,pcVar10);
      uVar1 = 1;
    }
    uVar2 = 0xdd2;
    uVar12 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_00088f1c + 0x886d0;
    iVar4 = DAT_00088f20 + 0x886d2;
  }
  else {
    iVar4 = getYuvPlaneSize(uVar1,&local_138,uStack_174,local_178);
    if (iVar4 < 0) {
      pcVar10 = "m_highResolutionCallbackThreadFunc";
      uVar2 = 0xcce;
      __android_log_print(6,DAT_00088f24 + 0x884f0,DAT_00088f28 + 0x884ee,
                          *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc",
                          0xcce,uVar1,uStack_174,local_178);
      goto LAB_000886e4;
    }
    iVar4 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0),&local_16c)
    ;
    if (this[0x9cd] != (ExynosCamera)0x0) {
      uVar12 = *(undefined4 *)(this + 0x68);
      pcVar10 = (char *)(DAT_00088e38 + 0x884b6);
      uVar18 = 0xcd6;
      uVar2 = 4;
      iVar3 = DAT_00088e34 + 0x884c4;
      goto LAB_000885b6;
    }
    if (iVar4 < 0) {
      uVar12 = *(undefined4 *)(this + 0x68);
      pcVar10 = (char *)(DAT_00088f00 + 0x88586);
      uVar18 = 0xcda;
      iVar3 = DAT_00088efc + 0x88592;
LAB_000885b4:
      uVar2 = 6;
      goto LAB_000885b6;
    }
    if (local_16c == (ExynosCameraFrame *)0x0) {
      uVar12 = *(undefined4 *)(this + 0x68);
      iVar3 = DAT_00088ef4 + 0x885a8;
      pcVar10 = (char *)(DAT_00088ef8 + 0x885ae);
      uVar18 = 0xcdf;
      goto LAB_000885b4;
    }
    iVar4 = ExynosCameraFrame::setEntityState(local_16c,local_1c4,4);
    if (iVar4 < 0) {
      pcVar10 = "m_highResolutionCallbackThreadFunc";
      uVar2 = 0xce5;
      __android_log_print(6,DAT_00088eec + 0x88794,DAT_00088ef0 + 0x88796,
                          *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc",
                          0xce5,local_1c4,iVar4);
      uVar1 = local_1c4;
      goto LAB_000886e4;
    }
    iVar4 = ExynosCamera1Parameters::msgTypeEnabled(*(ExynosCamera1Parameters **)(this + 0x2c),0x10)
    ;
    if (iVar4 == 1) {
      iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      pEVar16 = local_16c;
      if (iVar4 == 1) {
        uVar5 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd0);
        piVar6 = local_124;
      }
      else {
        iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        pEVar16 = local_16c;
        if (iVar4 == 1) {
          piVar6 = *(int **)(this + 0x30);
          pcVar11 = *(code **)(*piVar6 + 0xb8);
          uVar12 = 2;
        }
        else {
          piVar6 = *(int **)(this + 0x44);
          pcVar11 = *(code **)(*piVar6 + 0xb8);
          uVar12 = 0xd5;
        }
        uVar5 = (*pcVar11)(piVar6,uVar12);
        piVar6 = local_b0;
      }
      iVar4 = ExynosCameraFrame::getDstBuffer(pEVar16,local_1c4,(ExynosCameraBuffer *)piVar6,uVar5);
      if (iVar4 < 0) {
        uVar12 = *(undefined4 *)(this + 0x68);
        uVar18 = 0xcf4;
        iVar3 = DAT_00088ee4 + 0x888ba;
        pcVar10 = (char *)(DAT_00088ee8 + 0x888c0);
        goto LAB_000885b4;
      }
      iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar4 == 0) {
        iVar3 = aiStack_68[iVar3];
        if (iVar3 == 0) {
          uVar12 = *(undefined4 *)(this + 0x68);
          pcVar10 = (char *)(DAT_00088e68 + 0x88b1e);
          uVar18 = 0xcfc;
          iVar3 = DAT_00088e64 + 0x88b28;
          goto LAB_000885b4;
        }
        iVar4 = ExynosCameraBufferManager::isAllocated
                          (*(ExynosCameraBufferManager **)(this + 0x4cc));
        if ((iVar4 == 0) &&
           (iVar4 = m_allocBuffers(this,*(undefined4 *)(this + 0x4cc),uVar2,&local_138,&local_150,1,
                                   1,1,1,0,0), iVar4 < 0)) {
          pcVar10 = "m_highResolutionCallbackThreadFunc";
          uVar2 = 0xd06;
          uVar1 = 1;
          __android_log_print(6,DAT_00088e5c + 0x88c80,DAT_00088e60 + 0x88c76,
                              *(undefined4 *)(this + 0x68),pEVar9,
                              "m_highResolutionCallbackThreadFunc",0xd06,1,1);
          goto LAB_000886e4;
        }
        local_1bc = 0xfffffffe;
        ExynosCameraBufferManager::getBuffer
                  (*(ExynosCameraBufferManager **)(this + 0x4cc),&local_1bc,2,local_124);
      }
      else {
        iVar3 = 0;
      }
      puVar7 = (undefined4 *)
               (**(code **)(this + 400))(local_118,local_104,1,*(undefined4 *)(this + 0x194));
      pcVar10 = extraout_r2;
      if (puVar7 != (undefined4 *)0x0) {
        pcVar10 = (char *)*puVar7;
      }
      if (puVar7 == (undefined4 *)0x0 || pcVar10 == (char *)0xffffffff) {
        uVar12 = *(undefined4 *)(this + 0x68);
        pcVar10 = (char *)(DAT_00088ee0 + 0x88954);
        uVar18 = 0xd14;
        iVar3 = DAT_00088edc + 0x8895e;
        goto LAB_000885b4;
      }
      m_setCallbackBufferInfo(this,(ExynosCameraBuffer *)local_124,pcVar10);
      iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar4 != 0) {
LAB_00088aa2:
        iVar3 = ExynosCamera1Parameters::msgTypeEnabled
                          (*(ExynosCamera1Parameters **)(this + 0x2c),0x10);
        if (iVar3 == 1) {
          setBit((uint *)(this + 0x9d0),2,false);
          (**(code **)(this + 0x188))(0x10,puVar7,0,0,*(undefined4 *)(this + 0x194));
          clearBit((uint *)(this + 0x9d0),2,false);
        }
        (*(code *)puVar7[3])(puVar7);
        iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        iVar3 = local_124[0];
        if (iVar4 == 1) {
          pEVar8 = *(ExynosCameraBufferManager **)(this + 0x54c);
        }
        else {
          pEVar8 = *(ExynosCameraBufferManager **)(this + 0x4cc);
        }
        goto joined_r0x00088afc;
      }
      local_198 = *(undefined8 *)(iVar3 + 0x24);
      uStack_190 = *(undefined8 *)(iVar3 + 0x2c);
      ExynosCamera1Parameters::calcHighResolutionPreviewGSCRect
                (*(ExynosCamera1Parameters **)(this + 0x2c),(ExynosRect *)&local_198,
                 (ExynosRect *)&local_1b8);
      ExynosCameraFrame::setSrcRect
                (local_16c,uVar17,(undefined4)local_198,local_198._4_4_,(undefined4)uStack_190,
                 uStack_190._4_4_,iStack_188,local_184,iStack_180);
      uVar5 = uStack_1a4;
      iVar3 = local_1a0;
      ExynosCameraFrame::setDstRect
                (local_16c,uVar17,local_1b8,iStack_1b4,uStack_1b0,local_1ac,iStack_1a8,uStack_1a4,
                 local_1a0);
      iVar4 = m_setupEntity(this,uVar17,local_16c,(ExynosCameraBuffer *)local_b0,
                            (ExynosCameraBuffer *)local_124);
      if (iVar4 < 0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        iVar13 = DAT_00088ea8 + 0x88c98;
        uVar12 = 0xd2f;
        iVar3 = DAT_00088ea4 + 0x88ca2;
      }
      else {
        (**(code **)(**(int **)(this + 0x40) + 0x44))
                  (*(int **)(this + 0x40),*(undefined4 *)(this + 0x5a8),uVar17);
        (**(code **)(**(int **)(this + 0x40) + 0x40))(*(int **)(this + 0x40),&local_16c,uVar17);
        uVar12 = 0xd38;
        __android_log_print(4,DAT_00088e6c + 0x88c08,DAT_00088e70 + 0x88c00,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc"
                            ,0xd38);
        iVar13 = 5;
        iVar14 = DAT_00088e7c + 0x88c22;
        iVar15 = DAT_00088e80 + 0x88c24;
        local_170 = (ExynosCameraFrame *)0x0;
        iVar4 = iVar3;
        do {
          uVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a8),
                             &local_170);
          if (uVar1 != 0xffffff92) {
            if ((int)uVar1 < 0) {
              uVar2 = *(undefined4 *)(this + 0x68);
              iVar13 = DAT_00088e78 + 0x88d6c;
              uVar12 = 0xd41;
              iVar3 = DAT_00088e74 + 0x88d76;
              uVar17 = uVar1;
              goto LAB_00088db0;
            }
            break;
          }
          uVar12 = 0xd3e;
          uVar5 = 0xffffff92;
          __android_log_print(5,iVar14,iVar15,*(undefined4 *)(this + 0x68),pEVar9,
                              "m_highResolutionCallbackThreadFunc",0xd3e,0xffffff92);
          (**(code **)(**(int **)(this + 0x40) + 0x5c))(*(int **)(this + 0x40),uVar17);
          iVar13 = iVar13 + -1;
        } while (1 < iVar13);
        uVar2 = *(undefined4 *)(this + 0x68);
        if (local_170 == (ExynosCameraFrame *)0x0) {
          iVar3 = DAT_00088e9c + 0x88d16;
          iVar13 = DAT_00088ea0 + 0x88d1c;
          uVar17 = uVar5;
        }
        else {
          __android_log_print(4,DAT_00088e84 + 0x88cca,DAT_00088e88 + 0x88cc0,uVar2,pEVar9,
                              "m_highResolutionCallbackThreadFunc",0xd4e,uVar5);
          iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          pEVar16 = local_16c;
          uVar17 = local_1c4;
          if (iVar3 == 1) {
            uVar5 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
            iVar4 = ExynosCameraFrame::getDstBuffer
                              (pEVar16,local_1c4,(ExynosCameraBuffer *)local_b0,uVar5);
            if (-1 < iVar4) {
              pEVar8 = *(ExynosCameraBufferManager **)(this + 0x324);
LAB_00088d44:
              if (pEVar8 != (ExynosCameraBufferManager *)0x0) {
                ExynosCameraBufferManager::putBuffer(pEVar8,local_b0[0],0);
              }
              goto LAB_00088aa2;
            }
            uVar2 = *(undefined4 *)(this + 0x68);
            iVar13 = DAT_00088e98 + 0x88d8a;
            uVar12 = 0xd54;
            iVar3 = DAT_00088e94 + 0x88d94;
          }
          else {
            uVar5 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd5);
            iVar4 = ExynosCameraFrame::getDstBuffer
                              (pEVar16,local_1c4,(ExynosCameraBuffer *)local_b0,uVar5);
            if (-1 < iVar4) {
              pEVar8 = *(ExynosCameraBufferManager **)(this + 0x54c);
              goto LAB_00088d44;
            }
            uVar2 = *(undefined4 *)(this + 0x68);
            iVar13 = DAT_00088e90 + 0x88da8;
            uVar12 = 0xd5e;
            iVar3 = DAT_00088e8c + 0x88db2;
          }
        }
      }
LAB_00088db0:
      __android_log_print(6,iVar3,iVar13,uVar2,pEVar9,"m_highResolutionCallbackThreadFunc",uVar12,
                          uVar17,iVar4);
      goto LAB_000885ba;
    }
    __android_log_print(3,DAT_00088e3c + 0x887ba,DAT_00088e40 + 0x887c0,*(undefined4 *)(this + 0x68)
                        ,pEVar9,"m_highResolutionCallbackThreadFunc",0xd7b);
    iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    pEVar16 = local_16c;
    if (iVar3 != 1) {
      iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      pEVar16 = local_16c;
      if (iVar3 == 1) {
        uVar17 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
        iVar3 = ExynosCameraFrame::getDstBuffer
                          (pEVar16,local_1c4,(ExynosCameraBuffer *)local_b0,uVar17);
        if (-1 < iVar3) {
          pEVar8 = *(ExynosCameraBufferManager **)(this + 0x324);
          iVar3 = local_b0[0];
          goto joined_r0x00088afc;
        }
        uVar12 = *(undefined4 *)(this + 0x68);
        pcVar10 = (char *)(DAT_00088e50 + 0x88b38);
        uVar18 = 0xd87;
        iVar3 = DAT_00088e4c + 0x88b42;
      }
      else {
        uVar17 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd5);
        iVar3 = ExynosCameraFrame::getDstBuffer
                          (pEVar16,local_1c4,(ExynosCameraBuffer *)local_b0,uVar17);
        if (-1 < iVar3) goto LAB_00088980;
        uVar12 = *(undefined4 *)(this + 0x68);
        pcVar10 = (char *)(DAT_00088e48 + 0x88b52);
        uVar18 = 0xd8e;
        iVar3 = DAT_00088e44 + 0x88b5c;
      }
      goto LAB_000885b4;
    }
    uVar17 = (**(code **)(**(int **)(this + 0x44) + 0xb8))(*(int **)(this + 0x44),0xd0);
    uVar17 = ExynosCameraFrame::getDstBuffer
                       (pEVar16,local_1c4,(ExynosCameraBuffer *)local_b0,uVar17);
    if (0x7fffffff < uVar17) {
      uVar12 = *(undefined4 *)(this + 0x68);
      pcVar10 = (char *)(DAT_00088e58 + 0x8880a);
      uVar18 = 0xd80;
      iVar3 = DAT_00088e54 + 0x88816;
      goto LAB_000885b4;
    }
LAB_00088980:
    pEVar8 = *(ExynosCameraBufferManager **)(this + 0x54c);
    iVar3 = local_b0[0];
joined_r0x00088afc:
    if (pEVar8 != (ExynosCameraBufferManager *)0x0) {
      ExynosCameraBufferManager::putBuffer(pEVar8,iVar3,0);
    }
    if (local_16c != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::frameUnlock(local_16c);
      uVar17 = m_removeFrameFromList(this,(List *)(this + 0x1a0),local_16c);
      if (0x7fffffff < uVar17) {
        __android_log_print(6,DAT_00088eac + 0x889c6,DAT_00088eb0 + 0x889ba,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_highResolutionCallbackThreadFunc"
                            ,0xd99,uVar17);
      }
      uVar12 = *(undefined4 *)(this + 0x68);
      uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_16c);
      __android_log_print(3,DAT_00088eb4 + 0x889ee,DAT_00088eb8 + 0x889e2,uVar12,pEVar9,
                          "m_highResolutionCallbackThreadFunc",0xd9c,uVar2);
      ExynosCameraFrame::decRef(local_16c);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
      local_16c = (ExynosCameraFrame *)0x0;
    }
    if ((this[0x9cd] == (ExynosCamera)0x1) ||
       ((iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                           (*(ExynosCameraList<unsigned_int> **)(this + 0xad0)), iVar3 < 1 &&
        (iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))(), iVar3 != 1)))) {
      uVar1 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(this + 0x68);
      uVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
      iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      pcVar10 = "FALSE";
      if (iVar3 != 0) {
        pcVar10 = "TRUE";
      }
      __android_log_print(3,DAT_00088ecc + 0x88a62,DAT_00088ed0 + 0x88a72,uVar12,pEVar9,
                          "m_highResolutionCallbackThreadFunc",0xda8,uVar2,pcVar10);
      uVar1 = 1;
    }
    uVar2 = 0xdad;
    uVar12 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_00088ed4 + 0x88a88;
    iVar4 = DAT_00088ed8 + 0x88a8e;
  }
  pcVar10 = "m_highResolutionCallbackThreadFunc";
  __android_log_print(4,iVar3,iVar4,uVar12,pEVar9,"m_highResolutionCallbackThreadFunc",uVar2,uVar1);
LAB_000886e4:
  local_168 = *(int *)(DAT_00088f2c + 0x886ee) + 8;
  gettimeofday(&tStack_15c,(__timezone_ptr_t)0x0);
  if (local_154 == (ExynosCamera *)0x0) {
    iVar3 = DAT_00088f38 + 0x88748;
    iVar4 = DAT_00088f3c + 0x8874a;
  }
  else {
    iVar3 = DAT_00088f30 + 0x8873a;
    iVar4 = DAT_00088f34 + 0x8873c;
    pEVar9 = local_154;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_15c.tv_sec - local_164.tv_sec) * 1000 +
                      (tStack_15c.tv_usec / 1000 - local_164.tv_usec / 1000),pEVar9,pcVar10,uVar2,
                      uVar1);
  iVar3 = **(int **)(DAT_00088f40 + 0x88758) - local_3c;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


