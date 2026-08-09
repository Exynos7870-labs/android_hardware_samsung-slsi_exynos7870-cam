/* Function: fastenAeStable   @   000aedd0 */
/* Signature: undefined __thiscall fastenAeStable(ExynosCamera3FrameFactoryPreview * this, int param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCamera3FrameFactoryPreview::fastenAeStable(int, android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::fastenAeStable
          (ExynosCamera3FrameFactoryPreview *this,int param_1,ExynosCameraBuffer *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ExynosCameraBuffer *pEVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  ExynosCamera3FrameFactoryPreview *pEVar16;
  int iVar17;
  code *pcVar18;
  camera2_shot_ext *pcVar19;
  undefined4 *puVar20;
  ExynosCameraActivityControl *this_00;
  undefined4 uVar21;
  ulonglong uVar22;
  ExynosCameraFrameEntity *local_1030;
  undefined4 local_1018;
  undefined4 uStack_1014;
  undefined4 uStack_1010;
  undefined4 local_100c;
  undefined4 uStack_1008;
  undefined4 uStack_1004;
  undefined4 uStack_1000;
  uint local_ffc;
  uint uStack_ff8;
  uint local_ff4;
  uint local_ff0;
  int local_fec;
  int local_fe8;
  ExynosCameraFrame *local_fe4;
  ExynosCameraList<android::ExynosCameraFrame*> aEStack_fe0 [52];
  undefined4 local_fac;
  undefined1 auStack_fa8 [8];
  undefined4 local_fa0;
  uint local_f9c;
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  undefined4 local_e20;
  undefined4 local_e1c;
  undefined4 local_dd4 [876];
  
  iVar3 = **(int **)(DAT_000af8c4 + 0xaedf0);
  __android_log_print(4,DAT_000af8d8 + 0xaee08,"[CAM_ID(%d)][%s]-INFO(%s[%d]): Start",
                      *(undefined4 *)(this + 4));
  local_fe4 = (ExynosCameraFrame *)0x0;
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(aEStack_fe0);
  uVar13 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar10,0x4c);
    iVar15 = iVar10 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar10 + 0xc) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x10) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x14) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x18) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar10) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 8) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar10 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar10 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar10) = uVar13;
    *(undefined4 *)((int)local_dd4 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)local_dd4 + iVar10 + 8) = uVar14;
    *(undefined4 *)((int)local_dd4 + iVar10 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x1c) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x20) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x24) = uVar14;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x28) = uVar21;
    iVar10 = iVar15;
  } while (iVar15 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  local_fec = 0;
  local_fe8 = 0;
  local_ff4 = 0;
  local_ff0 = 0;
  local_ffc = 0;
  uStack_ff8 = 0;
  (**(code **)(**(int **)(this + 0x4be48) + 0x40))();
  (**(code **)(**(int **)(this + 0x4be48) + 0x60))();
  (**(code **)(**(int **)(this + 0x4be48) + 0xb4))();
  uStack_1014 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1010 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_100c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1018 = 0;
  uStack_1008 = uStack_1014;
  uStack_1004 = uStack_1010;
  uStack_1000 = local_100c;
  if (param_1 < 1) {
    __android_log_print(5,DAT_000af9fc + 0xaf0ac,DAT_000afa00 + 0xaf0a0,*(undefined4 *)(this + 4));
    goto LAB_000af146;
  }
  pEVar16 = this + 0x4be48;
  iVar4 = (**(code **)(**(int **)pEVar16 + 0x114))();
  ExynosCamera3Parameters::getFastenAeStableSensorSize
            (*(ExynosCamera3Parameters **)pEVar16,&local_fe8,&local_fec);
  (**(code **)(**(int **)pEVar16 + 0x18))(*(int **)pEVar16,&local_ff0,&local_ff4);
  ExynosCamera3Parameters::getFastenAeStableBdsSize
            (*(ExynosCamera3Parameters **)pEVar16,(int *)&uStack_ff8,(int *)&local_ffc);
  iVar15 = local_fe8;
  iVar10 = local_fec;
  uVar1 = local_ff0;
  uVar8 = local_ff4;
  (**(code **)(**(int **)pEVar16 + 0x54))(*(int **)pEVar16,&local_1018);
  __android_log_print(4,DAT_000af904 + 0xaef34,DAT_000af908 + 0xaef36,*(undefined4 *)(this + 4));
  iVar17 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar17),aEStack_ee0);
    iVar17 = iVar17 + 0x90;
  } while (iVar17 != 0xe10);
  __aeabi_memclr4(auStack_fa8,200);
  uVar9 = 0x78;
  if (iVar4 == 1) {
    uVar9 = 0x70;
  }
  local_fa0 = 1;
  local_fac = 9;
  local_f9c = uVar9;
  __android_log_print(4,DAT_000af90c + 0xaefb2,DAT_000af910 + 0xaefa2,*(undefined4 *)(this + 4));
  iVar4 = (**(code **)(*(int *)this + 0xac))(this,&local_fac,0);
  if (iVar4 < 0) {
    uVar13 = *(undefined4 *)(this + 4);
    iVar15 = DAT_000af9f8 + 0xaf0c6;
    iVar10 = DAT_000af9f4 + 0xaf0d0;
LAB_000af0ce:
    __android_log_print(6,iVar10,iVar15,uVar13);
  }
  else {
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[0] = 0;
    local_e50[4] = local_fe8;
    local_e50[8] = 9;
    local_e50[9] = 4;
    local_e50[5] = local_fec;
    local_e50[6] = 0x32314742;
    local_e20 = 0;
    local_e1c = 0;
    local_e50[7] = param_1;
    iVar4 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                      (*(int **)(this + 0x108),local_e50,this + 0xa60);
    if (iVar4 < 0) {
      __android_log_print(6,DAT_000af9ec + 0xaf0fa,DAT_000af9f0 + 0xaf0ee,*(undefined4 *)(this + 4))
      ;
      goto LAB_000af146;
    }
    uVar5 = (**(code **)(**(int **)(this + 0x108) + 0x4c))(*(int **)(this + 0x108),0x9a1034,1000);
    if (0x7fffffff < uVar5) {
      __android_log_print(6,DAT_000af914 + 0xaf05a,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):set BNS(%d) fail, ret(%d)",
                          *(undefined4 *)(this + 4));
    }
    iVar4 = (**(code **)(*(int *)this + 0x104))(this);
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)this + 0x10c))(this,param_1,local_fe8,local_fec);
      if (iVar4 == 0) {
        if (param_1 < 1) {
          local_1030 = (ExynosCameraFrameEntity *)0x0;
        }
        else {
          uVar5 = 0;
          do {
            local_fe4 = (ExynosCameraFrame *)
                        ExynosCameraFrameManager::createFrame
                                  (*(ExynosCameraParameters **)(this + 0x4be4c),*(uint *)pEVar16,
                                   uVar5);
            if (local_fe4 == (ExynosCameraFrame *)0x0) goto LAB_000af146;
            uVar6 = (**(code **)(*(int *)this + 200))(this);
            if (0x7fffffff < uVar6) {
              __android_log_print(6,DAT_000afa08 + 0xaf1f4,DAT_000afa0c + 0xaf1fa,
                                  *(undefined4 *)(this + 4));
            }
            local_1030 = operator_new(0x944);
            ExynosCameraFrameEntity::ExynosCameraFrameEntity(local_1030,1,0,0);
            ExynosCameraFrame::addSiblingEntity(local_fe4,(ExynosCameraFrameEntity *)0x0,local_1030)
            ;
            InternalExynosCameraBufferManager::m_setAllocator
                      ((InternalExynosCameraBufferManager *)local_fe4,(void *)0x1);
            uVar13 = *(undefined4 *)param_2;
            uVar11 = *(undefined4 *)(param_2 + 4);
            uVar14 = *(undefined4 *)(param_2 + 8);
            iVar4 = 0x68;
            pEVar7 = param_2 + 0xc;
            puVar20 = (undefined4 *)&stack0xffffef40;
            do {
              iVar4 = iVar4 + -4;
              *puVar20 = *(undefined4 *)pEVar7;
              pEVar7 = pEVar7 + 4;
              puVar20 = puVar20 + 1;
            } while (iVar4 != 0);
            ExynosCameraFrameEntity::setSrcBuf(local_1030,uVar13,uVar11,uVar14);
            uVar2 = local_ff0;
            uVar6 = local_ff4;
            pcVar19 = *(camera2_shot_ext **)(param_2 + 0x4c);
            if (pcVar19 == (camera2_shot_ext *)0x0) goto LAB_000af3c0;
            ExynosCameraFrame::getMetaData(local_fe4,pcVar19);
            (**(code **)(**(int **)pEVar16 + 8))(*(int **)pEVar16,pcVar19);
            this_00 = *(ExynosCameraActivityControl **)(this + 0x4be58);
            iVar4 = ExynosCameraFrameEntity::getPipeId(local_1030);
            ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar4,param_2);
            *(undefined4 *)(pcVar19 + 0x3a4) = 0;
            *(undefined4 *)(pcVar19 + 0x3a8) = 0;
            *(uint *)(pcVar19 + 0x3ac) = uStack_ff8;
            *(uint *)(pcVar19 + 0x3b0) = local_ffc;
            setMetaCtlAeTargetFpsRange(pcVar19,uVar9,uVar9);
            uVar22 = __aeabi_uldivmod(1000000000,0,uVar9,0);
            setMetaCtlSensorFrameDuration(pcVar19,uVar22);
            *(undefined4 *)(pcVar19 + 0x290) = 0;
            *(undefined4 *)(pcVar19 + 600) = 2;
            setMetaCtlAeRegion(pcVar19,(int)uVar2 / 2,(int)uVar6 / 2,(int)uVar2 / 2,(int)uVar6 / 2,0
                              );
            iVar4 = (**(code **)(*(int *)this + 0x1c))(this,1);
            if (*(int *)(this + iVar4 * 4 + 0x4fe8) < 1) {
              uVar13 = *(undefined4 *)(this + 4);
              iVar15 = DAT_000af974 + 0xaf58c;
              iVar10 = DAT_000af970 + 0xaf598;
LAB_000af5e4:
              __android_log_print(6,iVar10,iVar15,uVar13);
              goto LAB_000af61a;
            }
            setMetaNodeLeaderVideoID(pcVar19,*(int *)(this + iVar4 * 4 + 0x4fe8) + -100);
            ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar19,0);
            setMetaNodeLeaderInputSize
                      (pcVar19,((int)(iVar15 - uVar1) >> 1) + 1U & 0xfffffffe,
                       ((int)(iVar10 - uVar8) >> 1) + 1U & 0xfffffffe,local_ff0,local_ff4);
            iVar17 = (**(code **)(*(int *)this + 0x1c))(this,3);
            iVar4 = iVar17 * 4 + 0x504c;
            if (this[0x4be95] == (ExynosCamera3FrameFactoryPreview)0x0) {
              iVar4 = iVar17 * 4 + 0x4fe8;
            }
            if (*(int *)(this + iVar4) < 1) {
              uVar13 = *(undefined4 *)(this + 4);
              iVar15 = DAT_000af96c + 0xaf5b4;
              iVar10 = DAT_000af968 + 0xaf5c0;
              goto LAB_000af5e4;
            }
            setMetaNodeCaptureVideoID(pcVar19,0,*(int *)(this + iVar4) + -100);
            setMetaNodeCaptureRequest(pcVar19,0,0);
            setMetaNodeCaptureOutputSize(pcVar19,0,0,0,local_ff0,local_ff4);
            if (this[0x4be95] != (ExynosCamera3FrameFactoryPreview)0x0) {
              iVar4 = (**(code **)(*(int *)this + 0x1c))(this,9);
              if (*(int *)(this + iVar4 * 4 + 0x4fe8) < 1) {
                uVar13 = *(undefined4 *)(this + 4);
                iVar15 = DAT_000af964 + 0xaf5dc;
                iVar10 = DAT_000af960 + 0xaf5e6;
                goto LAB_000af5e4;
              }
              setMetaNodeCaptureVideoID(pcVar19,1,*(int *)(this + iVar4 * 4 + 0x4fe8) + -100);
              setMetaNodeCaptureRequest(pcVar19,1,0);
              setMetaNodeCaptureOutputSize(pcVar19,1,0,0,uStack_ff8,local_ffc);
            }
LAB_000af3c0:
            pcVar18 = *(code **)(*(int *)this + 0x48);
            uVar13 = ExynosCameraFrameEntity::getPipeId(local_1030);
            iVar4 = (*pcVar18)(this,&local_fe4,uVar13);
            if (iVar4 < 0) {
              __android_log_print(6,DAT_000af9a0 + 0xaf55c,DAT_000af9a4 + 0xaf562,
                                  *(undefined4 *)(this + 4));
              goto LAB_000af61a;
            }
            __android_log_print(3,DAT_000afa10 + 0xaf412,DAT_000afa14 + 0xaf410,
                                *(undefined4 *)(this + 4));
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(aEStack_fe0,&local_fe4);
            uVar5 = uVar5 + 1;
            param_2 = param_2 + 0x74;
          } while ((int)uVar5 < param_1);
        }
        iVar10 = (**(code **)(**(int **)(this + 0x108) + 100))(*(int **)(this + 0x108),0);
        if (iVar10 < 0) {
          uVar13 = *(undefined4 *)(this + 4);
          iVar10 = DAT_000af998 + 0xaf52e;
          puVar12 = (undefined *)(DAT_000af99c + 0xaf534);
          goto LAB_000af532;
        }
        if (local_1030 == (ExynosCameraFrameEntity *)0x0) {
          local_1030 = (ExynosCameraFrameEntity *)0x0;
          goto LAB_000af61a;
        }
        iVar10 = (**(code **)(**(int **)pEVar16 + 0x110))();
        if ((iVar10 == 1) && (iVar10 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar10 < 0)
           ) {
          uVar13 = *(undefined4 *)(this + 4);
          iVar10 = DAT_000af990 + 0xaf8a6;
          puVar12 = (undefined *)(DAT_000af994 + 0xaf8ac);
LAB_000af532:
          __android_log_print(6,iVar10,puVar12,uVar13);
        }
        else {
          iVar10 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                             (*(ExynosCamera3Parameters **)pEVar16);
          if ((iVar10 == 0) &&
             (iVar10 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar10 < 0)) {
            uVar13 = *(undefined4 *)(this + 4);
            iVar10 = DAT_000af978 + 0xaf8bc;
            puVar12 = &UNK_000af8c2 + DAT_000af97c;
            goto LAB_000af532;
          }
          uVar8 = ExynosCameraFrameEntity::getPipeId(local_1030);
          iVar10 = (**(code **)(**(int **)(this + ((uVar8 % 100) % 0x17) * 4 + 0x108) + 100))
                             (*(int **)(this + ((uVar8 % 100) % 0x17) * 4 + 0x108),param_1);
          if (iVar10 < 0) {
            __android_log_print(6,DAT_000af988 + 0xaf60a,DAT_000af98c + 0xaf610,
                                *(undefined4 *)(this + 4));
          }
          else {
            uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x4c))
                              (*(int **)(this + 0x108),0x9a100e,param_1 << 0x10 | 1);
            if (0x7fffffff < uVar8) {
              uVar13 = *(undefined4 *)(this + 4);
              iVar10 = DAT_000af980 + 0xaf514;
              puVar12 = (undefined *)(DAT_000af984 + 0xaf516);
              goto LAB_000af532;
            }
          }
        }
LAB_000af61a:
        uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x70))();
        if (0x7fffffff < uVar8) {
          __android_log_print(6,DAT_000af9a8 + 0xaf646,DAT_000af9ac + 0xaf63c,
                              *(undefined4 *)(this + 4));
        }
        iVar10 = ExynosCameraFrameEntity::getPipeId(local_1030);
        uVar8 = (**(code **)(**(int **)(this + iVar10 * 4 + 0x108) + 0x48))
                          (*(int **)(this + iVar10 * 4 + 0x108),0x9a1032,0x1000);
        if (0x7fffffff < uVar8) {
          __android_log_print(6,DAT_000af9b0 + 0xaf688,DAT_000af9b4 + 0xaf67e,
                              *(undefined4 *)(this + 4));
        }
        uVar8 = ExynosCameraFrameEntity::getPipeId(local_1030);
        uVar8 = (**(code **)(**(int **)(this + ((uVar8 % 100) % 0x17) * 4 + 0x108) + 0x70))();
        if (0x7fffffff < uVar8) {
          __android_log_print(6,DAT_000af9b8 + 0xaf6e8,DAT_000af9bc + 0xaf6de,
                              *(undefined4 *)(this + 4));
        }
        iVar10 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                           (*(ExynosCamera3Parameters **)pEVar16);
        if ((iVar10 == 0) &&
           (uVar8 = (**(code **)(**(int **)(this + 0x118) + 0x2c))(), 0x7fffffff < uVar8)) {
          __android_log_print(6,DAT_000af9c0 + 0xaf720,DAT_000af9c4 + 0xaf716,
                              *(undefined4 *)(this + 4));
        }
        iVar10 = (**(code **)(**(int **)pEVar16 + 0x110))();
        if (((iVar10 == 1) &&
            (iVar10 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar10 == 1)) &&
           (uVar8 = (**(code **)(**(int **)(this + 0x124) + 0x2c))(), 0x7fffffff < uVar8)) {
          __android_log_print(6,DAT_000af9c8 + 0xaf76c,DAT_000af9cc + 0xaf762,
                              *(undefined4 *)(this + 4));
        }
        __aeabi_memclr4(auStack_fa8,200);
        local_fa0 = 1;
        local_fac = 9;
        local_f9c = 0x1e;
        __android_log_print(4,DAT_000af9d0 + 0xaf790,DAT_000af9d4 + 0xaf79e,
                            *(undefined4 *)(this + 4));
        iVar10 = (**(code **)(*(int *)this + 0xac))(this,&local_fac,0);
        if (-1 < iVar10) {
          local_fe4 = (ExynosCameraFrame *)0x0;
          if (0 < param_1) {
            iVar15 = DAT_000af9d8 + 0xaf7de;
            iVar10 = 0;
            do {
              iVar4 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                                ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)
                                 aEStack_fe0);
              if (iVar4 == 0) break;
              iVar4 = ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                                (aEStack_fe0,&local_fe4);
              if (iVar4 < 0) {
                uVar13 = *(undefined4 *)(this + 4);
                iVar17 = DAT_000afa18 + 0xaf82c;
                iVar4 = iVar15;
LAB_000af848:
                __android_log_print(6,iVar17,iVar4,uVar13);
              }
              else {
                if (local_fe4 == (ExynosCameraFrame *)0x0) {
                  uVar13 = *(undefined4 *)(this + 4);
                  iVar17 = DAT_000afa1c + 0xaf83a;
                  iVar4 = DAT_000afa20 + 0xaf84a;
                  goto LAB_000af848;
                }
                ExynosCameraFrame::decRef(local_fe4);
                ExynosCameraFrameManager::deleteFrame
                          (*(ExynosCameraFrameManager **)(this + 0x4be4c),local_fe4);
                local_fe4 = (ExynosCameraFrame *)0x0;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < param_1);
          }
          __android_log_print(4,DAT_000af9dc + 0xaf874,DAT_000af9e0 + 0xaf86e,
                              *(undefined4 *)(this + 4));
          goto LAB_000af146;
        }
        uVar13 = *(undefined4 *)(this + 4);
        iVar10 = DAT_000af9e4 + 0xaf88a;
        iVar15 = DAT_000af9e8 + 0xaf890;
        goto LAB_000af0ce;
      }
      uVar13 = *(undefined4 *)(this + 4);
      iVar10 = DAT_000af958 + 0xaf13a;
      iVar15 = DAT_000af95c + 0xaf140;
    }
    else {
      uVar13 = *(undefined4 *)(this + 4);
      iVar10 = DAT_000af950 + 0xaf086;
      iVar15 = DAT_000af954 + 0xaf088;
    }
    __android_log_print(6,iVar10,iVar15,uVar13);
  }
LAB_000af146:
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList(aEStack_fe0);
  iVar3 = **(int **)(DAT_000afa04 + 0xaf158) - iVar3;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


