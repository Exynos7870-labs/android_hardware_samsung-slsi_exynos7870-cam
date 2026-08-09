/* Function: fastenAeStable   @   0009c238 */
/* Signature: undefined __thiscall fastenAeStable(ExynosCameraFrameFactoryPreview * this, int param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraFrameFactoryPreview::fastenAeStable(int, android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCameraFrameFactoryPreview::fastenAeStable
          (ExynosCameraFrameFactoryPreview *this,int param_1,ExynosCameraBuffer *param_2)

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
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  ExynosCameraFrameFactoryPreview *pEVar15;
  int iVar16;
  code *pcVar17;
  ExynosCameraFrameEntity *this_00;
  camera2_shot_ext *pcVar18;
  undefined4 *puVar19;
  ExynosCameraActivityControl *this_01;
  undefined4 uVar20;
  ulonglong uVar21;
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
  int local_dd4 [876];
  
  iVar3 = **(int **)(DAT_0009cd2c + 0x9c258);
  __android_log_print(4,DAT_0009cd40 + 0x9c270,"[CAM_ID(%d)][%s]-INFO(%s[%d]): Start",
                      *(undefined4 *)(this + 4));
  local_fe4 = (ExynosCameraFrame *)0x0;
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(aEStack_fe0);
  uVar12 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar10,0x4c);
    iVar14 = iVar10 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar10 + 0xc) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x10) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x14) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x18) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar10) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 8) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 0xc) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar10 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar10) = uVar12;
    *(undefined4 *)((int)local_dd4 + iVar10 + 4) = uVar11;
    *(undefined4 *)((int)local_dd4 + iVar10 + 8) = uVar13;
    *(undefined4 *)((int)local_dd4 + iVar10 + 0xc) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x1c) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x20) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x24) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar10 + 0x28) = uVar20;
    iVar10 = iVar14;
  } while (iVar14 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  local_fec = 0;
  local_fe8 = 0;
  local_ff4 = 0;
  local_ff0 = 0;
  local_ffc = 0;
  uStack_ff8 = 0;
  (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  uStack_1014 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1010 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_100c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1018 = 0;
  uStack_1008 = uStack_1014;
  uStack_1004 = uStack_1010;
  uStack_1000 = local_100c;
  if (param_1 < 1) {
    __android_log_print(5,DAT_0009ce60 + 0x9c540,DAT_0009ce64 + 0x9c534,*(undefined4 *)(this + 4));
    goto LAB_0009c5d0;
  }
  pEVar15 = this + 0x55c88;
  iVar4 = (**(code **)(**(int **)pEVar15 + 0x114))();
  ExynosCamera1Parameters::getFastenAeStableSensorSize
            (*(ExynosCamera1Parameters **)pEVar15,&local_fe8,&local_fec);
  (**(code **)(**(int **)pEVar15 + 0x18))(*(int **)pEVar15,&local_ff0,&local_ff4);
  ExynosCamera1Parameters::getFastenAeStableBdsSize
            (*(ExynosCamera1Parameters **)pEVar15,(int *)&uStack_ff8,(int *)&local_ffc);
  iVar14 = local_fe8;
  iVar10 = local_fec;
  uVar1 = local_ff0;
  uVar8 = local_ff4;
  (**(code **)(**(int **)pEVar15 + 0x54))(*(int **)pEVar15,&local_1018);
  __android_log_print(4,DAT_0009cd6c + 0x9c39c,DAT_0009cd70 + 0x9c39e,*(undefined4 *)(this + 4));
  iVar16 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar16),aEStack_ee0);
    iVar16 = iVar16 + 0x90;
  } while (iVar16 != 0xe10);
  __aeabi_memclr4(auStack_fa8,200);
  uVar9 = 0x78;
  if (iVar4 == 1) {
    uVar9 = 0x73;
  }
  local_fa0 = 1;
  local_fac = 9;
  local_f9c = uVar9;
  __android_log_print(4,DAT_0009cd74 + 0x9c41a,DAT_0009cd78 + 0x9c40a,*(undefined4 *)(this + 4));
  iVar4 = (**(code **)(*(int *)this + 0xa0))(this,&local_fac,0);
  if (iVar4 < 0) {
    uVar12 = *(undefined4 *)(this + 4);
    iVar14 = DAT_0009ce5c + 0x9c55a;
    iVar10 = DAT_0009ce58 + 0x9c564;
  }
  else {
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[0] = 0;
    local_e50[4] = local_fe8;
    local_e50[8] = 9;
    local_e50[9] = 4;
    local_e50[6] = 0x32314742;
    local_e50[5] = local_fec;
    local_e20 = 0;
    local_e1c = 0;
    local_dd4[0] = (((local_fe8 + 9) / 10) * 0x50) / 5;
    local_e50[7] = param_1;
    iVar4 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                      (*(int **)(this + 0x108),local_e50,this + 0xb98);
    if (-1 < iVar4) {
      uVar5 = (**(code **)(**(int **)(this + 0x108) + 0x4c))(*(int **)(this + 0x108),0x9a1034,1000);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_0009cd7c + 0x9c4f2,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]): set BNS(%d) fail, ret(%d)",
                            *(undefined4 *)(this + 4));
      }
      iVar4 = (**(code **)(*(int *)this + 0x100))(this);
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*(int *)this + 0x108))(this,param_1,local_fe8,local_fec);
        if (iVar4 == 0) {
          this_00 = (ExynosCameraFrameEntity *)0x0;
          if (0 < param_1) {
            uVar5 = 0;
            do {
              local_fe4 = (ExynosCameraFrame *)
                          ExynosCameraFrameManager::createFrame
                                    (*(ExynosCameraParameters **)(this + 0x55c8c),*(uint *)pEVar15,
                                     uVar5);
              if (local_fe4 == (ExynosCameraFrame *)0x0) goto LAB_0009c5d0;
              uVar6 = (**(code **)(*(int *)this + 200))(this);
              if (0x7fffffff < uVar6) {
                __android_log_print(6,DAT_0009ce6c + 0x9c67e,DAT_0009ce70 + 0x9c684,
                                    *(undefined4 *)(this + 4));
              }
              this_00 = operator_new(0x94c);
              ExynosCameraFrameEntity::ExynosCameraFrameEntity(this_00,1,0,0);
              ExynosCameraFrame::addSiblingEntity(local_fe4,(ExynosCameraFrameEntity *)0x0,this_00);
              InternalExynosCameraBufferManager::m_setAllocator
                        ((InternalExynosCameraBufferManager *)local_fe4,(void *)0x1);
              uVar12 = *(undefined4 *)param_2;
              uVar11 = *(undefined4 *)(param_2 + 4);
              iVar4 = 0x68;
              uVar13 = *(undefined4 *)(param_2 + 8);
              pEVar7 = param_2 + 0xc;
              puVar19 = (undefined4 *)&stack0xffffef40;
              do {
                iVar4 = iVar4 + -4;
                *puVar19 = *(undefined4 *)pEVar7;
                pEVar7 = pEVar7 + 4;
                puVar19 = puVar19 + 1;
              } while (iVar4 != 0);
              ExynosCameraFrameEntity::setSrcBuf(this_00,uVar12,uVar11,uVar13);
              uVar2 = local_ff0;
              uVar6 = local_ff4;
              pcVar18 = *(camera2_shot_ext **)(param_2 + 0x4c);
              if (pcVar18 == (camera2_shot_ext *)0x0) goto LAB_0009c85a;
              ExynosCameraFrame::getMetaData(local_fe4,pcVar18);
              (**(code **)(**(int **)pEVar15 + 8))(*(int **)pEVar15,pcVar18);
              this_01 = *(ExynosCameraActivityControl **)(this + 0x55c98);
              iVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
              ExynosCameraActivityControl::activityBeforeExecFunc(this_01,iVar4,param_2);
              *(undefined4 *)(pcVar18 + 0x3a4) = 0;
              *(undefined4 *)(pcVar18 + 0x3a8) = 0;
              *(uint *)(pcVar18 + 0x3ac) = uStack_ff8;
              *(uint *)(pcVar18 + 0x3b0) = local_ffc;
              setMetaCtlAeTargetFpsRange(pcVar18,uVar9,uVar9);
              uVar21 = __aeabi_uldivmod(1000000000,0,uVar9,0);
              setMetaCtlSensorFrameDuration(pcVar18,uVar21);
              *(undefined4 *)(pcVar18 + 0x290) = 0;
              *(undefined4 *)(pcVar18 + 600) = 2;
              setMetaCtlAeRegion(pcVar18,(int)uVar2 / 2,(int)uVar6 / 2,(int)uVar2 / 2,(int)uVar6 / 2
                                 ,0);
              iVar4 = (**(code **)(*(int *)this + 0xb8))(this,1);
              if (*(int *)(this + iVar4 * 4 + 0x5378) < 1) {
                uVar12 = *(undefined4 *)(this + 4);
                iVar14 = DAT_0009cddc + 0x9ca02;
                iVar10 = DAT_0009cdd8 + 0x9ca0e;
LAB_0009ca50:
                __android_log_print(6,iVar10,iVar14,uVar12);
                goto LAB_0009caaa;
              }
              setMetaNodeLeaderVideoID(pcVar18,*(int *)(this + iVar4 * 4 + 0x5378) + -100);
              ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar18,0);
              setMetaNodeLeaderInputSize
                        (pcVar18,((int)(iVar14 - uVar1) >> 1) + 1U & 0xfffffffe,
                         ((int)(iVar10 - uVar8) >> 1) + 1U & 0xfffffffe,local_ff0,local_ff4);
              iVar16 = (**(code **)(*(int *)this + 0xb8))(this,3);
              iVar4 = iVar16 * 4 + 0x53dc;
              if (this[0x55cd5] == (ExynosCameraFrameFactoryPreview)0x0) {
                iVar4 = iVar16 * 4 + 0x5378;
              }
              if (*(int *)(this + iVar4) < 1) {
                uVar12 = *(undefined4 *)(this + 4);
                iVar14 = DAT_0009cdd4 + 0x9ca26;
                iVar10 = DAT_0009cdd0 + 0x9ca32;
                goto LAB_0009ca50;
              }
              setMetaNodeCaptureVideoID(pcVar18,0,*(int *)(this + iVar4) + -100);
              setMetaNodeCaptureRequest(pcVar18,0,0);
              setMetaNodeCaptureOutputSize(pcVar18,0,0,0,local_ff0,local_ff4);
              if (this[0x55cd5] != (ExynosCameraFrameFactoryPreview)0x0) {
                iVar4 = (**(code **)(*(int *)this + 0xb8))(this,9);
                if (*(int *)(this + iVar4 * 4 + 0x5378) < 1) {
                  uVar12 = *(undefined4 *)(this + 4);
                  iVar14 = DAT_0009cdcc + 0x9ca48;
                  iVar10 = DAT_0009cdc8 + 0x9ca52;
                  goto LAB_0009ca50;
                }
                setMetaNodeCaptureVideoID(pcVar18,1,*(int *)(this + iVar4 * 4 + 0x5378) + -100);
                setMetaNodeCaptureRequest(pcVar18,1,0);
                setMetaNodeCaptureOutputSize(pcVar18,1,0,0,uStack_ff8,local_ffc);
              }
LAB_0009c85a:
              pcVar17 = *(code **)(*(int *)this + 0x40);
              uVar12 = ExynosCameraFrameEntity::getPipeId(this_00);
              iVar4 = (*pcVar17)(this,&local_fe4,uVar12);
              uVar12 = *(undefined4 *)(this + 4);
              if (iVar4 < 0) {
                iVar10 = DAT_0009ce08 + 0x9c9de;
                iVar14 = DAT_0009ce0c + 0x9c9e4;
                goto LAB_0009caa4;
              }
              __android_log_print(3,DAT_0009ce74 + 0x9c8ac,DAT_0009ce78 + 0x9c8aa,uVar12);
              ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(aEStack_fe0,&local_fe4);
              uVar5 = uVar5 + 1;
              param_2 = param_2 + 0x74;
            } while ((int)uVar5 < param_1);
          }
          iVar10 = (**(code **)(**(int **)(this + 0x108) + 100))(*(int **)(this + 0x108),0);
          if (iVar10 < 0) {
            uVar12 = *(undefined4 *)(this + 4);
            iVar10 = DAT_0009ce00 + 0x9c9bc;
            iVar14 = DAT_0009ce04 + 0x9c9c2;
LAB_0009caa4:
            __android_log_print(6,iVar10,iVar14,uVar12);
          }
          else {
            if (this_00 != (ExynosCameraFrameEntity *)0x0) {
              iVar10 = (**(code **)(**(int **)pEVar15 + 0x110))();
              if ((iVar10 == 1) &&
                 (iVar10 = (**(code **)(**(int **)(this + 0x124) + 0x28))(), iVar10 < 0)) {
                uVar12 = *(undefined4 *)(this + 4);
                iVar10 = DAT_0009cdf8 + 0x9ca86;
                iVar14 = DAT_0009cdfc + 0x9ca8c;
              }
              else {
                iVar10 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                                   (*(ExynosCamera1Parameters **)pEVar15);
                if ((iVar10 == 0) &&
                   (iVar10 = (**(code **)(**(int **)(this + 0x118) + 0x28))(), iVar10 < 0)) {
                  uVar12 = *(undefined4 *)(this + 4);
                  iVar10 = DAT_0009cde0 + 0x9ca9c;
                  iVar14 = DAT_0009cde4 + 0x9caa2;
                }
                else {
                  uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
                  iVar10 = (**(code **)(**(int **)(this + ((uVar8 % 100) % 0x1a) * 4 + 0x108) + 100)
                           )(*(int **)(this + ((uVar8 % 100) % 0x1a) * 4 + 0x108),param_1);
                  if (iVar10 < 0) {
                    uVar12 = *(undefined4 *)(this + 4);
                    iVar10 = DAT_0009cdf0 + 0x9ca70;
                    iVar14 = DAT_0009cdf4 + 0x9ca76;
                  }
                  else {
                    uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x4c))
                                      (*(int **)(this + 0x108),0x9a100e,param_1 << 0x10 | 1);
                    if (uVar8 < 0x80000000) goto LAB_0009caaa;
                    uVar12 = *(undefined4 *)(this + 4);
                    iVar10 = DAT_0009cde8 + 0x9c9a2;
                    iVar14 = DAT_0009cdec + 0x9c9a4;
                  }
                }
              }
              goto LAB_0009caa4;
            }
            this_00 = (ExynosCameraFrameEntity *)0x0;
          }
LAB_0009caaa:
          uVar8 = (**(code **)(**(int **)(this + 0x108) + 0x70))();
          if (0x7fffffff < uVar8) {
            __android_log_print(6,DAT_0009ce10 + 0x9cad6,DAT_0009ce14 + 0x9cacc,
                                *(undefined4 *)(this + 4));
          }
          iVar10 = ExynosCameraFrameEntity::getPipeId(this_00);
          uVar8 = (**(code **)(**(int **)(this + iVar10 * 4 + 0x108) + 0x48))
                            (*(int **)(this + iVar10 * 4 + 0x108),0x9a1032,0x1000);
          if (0x7fffffff < uVar8) {
            __android_log_print(6,DAT_0009ce18 + 0x9cb1c,DAT_0009ce1c + 0x9cb12,
                                *(undefined4 *)(this + 4));
          }
          uVar8 = ExynosCameraFrameEntity::getPipeId(this_00);
          uVar8 = (**(code **)(**(int **)(this + ((uVar8 % 100) % 0x1a) * 4 + 0x108) + 0x70))();
          if (0x7fffffff < uVar8) {
            __android_log_print(6,DAT_0009ce20 + 0x9cb7c,DAT_0009ce24 + 0x9cb72,
                                *(undefined4 *)(this + 4));
          }
          iVar10 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                             (*(ExynosCamera1Parameters **)pEVar15);
          if ((iVar10 == 0) &&
             (uVar8 = (**(code **)(**(int **)(this + 0x118) + 0x2c))(), 0x7fffffff < uVar8)) {
            __android_log_print(6,DAT_0009ce28 + 0x9cbb4,DAT_0009ce2c + 0x9cbaa,
                                *(undefined4 *)(this + 4));
          }
          iVar10 = (**(code **)(**(int **)pEVar15 + 0x110))();
          if (((iVar10 == 1) &&
              (iVar10 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar10 == 1)) &&
             (uVar8 = (**(code **)(**(int **)(this + 0x124) + 0x2c))(), 0x7fffffff < uVar8)) {
            __android_log_print(6,DAT_0009ce30 + 0x9cc00,DAT_0009ce34 + 0x9cbf6,
                                *(undefined4 *)(this + 4));
          }
          __aeabi_memclr4(auStack_fa8,200);
          local_fa0 = 1;
          local_fac = 9;
          local_f9c = 0x1e;
          __android_log_print(4,DAT_0009ce38 + 0x9cc24,DAT_0009ce3c + 0x9cc32,
                              *(undefined4 *)(this + 4));
          iVar10 = (**(code **)(*(int *)this + 0xa0))(this,&local_fac,0);
          if (-1 < iVar10) {
            local_fe4 = (ExynosCameraFrame *)0x0;
            if (0 < param_1) {
              iVar10 = 0;
              do {
                iVar14 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                                   ((ExynosCameraList<unsigned_int> *)aEStack_fe0);
                if (iVar14 == 0) break;
                iVar14 = ExynosCameraList<unsigned_int>::popProcessQ
                                   ((ExynosCameraList<unsigned_int> *)aEStack_fe0,(uint *)&local_fe4
                                   );
                if (iVar14 < 0) {
                  uVar12 = *(undefined4 *)(this + 4);
                  iVar14 = DAT_0009ce7c + 0x9ccac;
                  iVar4 = DAT_0009ce80 + 0x9ccbe;
LAB_0009ccda:
                  __android_log_print(6,iVar14,iVar4,uVar12);
                }
                else {
                  if (local_fe4 == (ExynosCameraFrame *)0x0) {
                    uVar12 = *(undefined4 *)(this + 4);
                    iVar14 = DAT_0009ce84 + 0x9cccc;
                    iVar4 = DAT_0009ce88 + 0x9ccdc;
                    goto LAB_0009ccda;
                  }
                  ExynosCameraFrame::decRef(local_fe4);
                  ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x55c8c));
                  local_fe4 = (ExynosCameraFrame *)0x0;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < param_1);
            }
            __android_log_print(4,DAT_0009ce40 + 0x9cd06,DAT_0009ce44 + 0x9cd00,
                                *(undefined4 *)(this + 4));
            goto LAB_0009c5d0;
          }
          uVar12 = *(undefined4 *)(this + 4);
          iVar10 = DAT_0009ce48 + 0x9cd20;
          iVar14 = DAT_0009ce4c + 0x9cd26;
          goto LAB_0009c584;
        }
        uVar12 = *(undefined4 *)(this + 4);
        iVar10 = DAT_0009cdc0 + 0x9c5c4;
        iVar14 = DAT_0009cdc4 + 0x9c5ca;
      }
      else {
        uVar12 = *(undefined4 *)(this + 4);
        iVar10 = DAT_0009cdb8 + 0x9c51a;
        iVar14 = DAT_0009cdbc + 0x9c51c;
      }
      __android_log_print(6,iVar10,iVar14,uVar12);
      goto LAB_0009c5d0;
    }
    uVar12 = *(undefined4 *)(this + 4);
    iVar10 = DAT_0009ce50 + 0x9c584;
    iVar14 = DAT_0009ce54 + 0x9c586;
  }
LAB_0009c584:
  __android_log_print(6,iVar10,iVar14,uVar12);
LAB_0009c5d0:
  ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList(aEStack_fe0);
  iVar3 = **(int **)(DAT_0009ce68 + 0x9c5e2) - iVar3;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


