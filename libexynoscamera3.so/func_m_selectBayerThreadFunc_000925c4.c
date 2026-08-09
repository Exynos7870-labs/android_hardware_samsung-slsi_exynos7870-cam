/* Function: m_selectBayerThreadFunc   @   000925c4 */
/* Signature: undefined __thiscall m_selectBayerThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_selectBayerThreadFunc() */

void __thiscall android::ExynosCamera3::m_selectBayerThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  ExynosCameraFrameEntity *this_00;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  code *pcVar13;
  camera2_shot_ext *pcVar14;
  ExynosCamera3 *pEVar15;
  bool bVar16;
  float fVar17;
  ExynosCamera3 *pEVar18;
  undefined4 uVar19;
  int local_7fd8;
  int local_7fd4;
  int local_7fd0;
  int iStack_7fcc;
  int local_7fc8;
  int local_7fc4;
  int iStack_7fc0;
  int iStack_7fbc;
  int iStack_7fb8;
  ExynosCameraBufferManager *local_7fb0;
  ExynosCameraFrame *local_7fac;
  int local_7fa8;
  timeval local_7fa4;
  timeval tStack_7f9c;
  ExynosCamera3 *local_7f94;
  camera2_node_group acStack_7f90 [16];
  int local_7f80;
  int iStack_7f7c;
  camera2_shot_ext acStack_7ea0 [32240];
  ExynosCameraBuffer aEStack_b0 [4];
  int local_ac;
  int aiStack_6c [12];
  int local_3c;
  
  iVar2 = 0;
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_00092d0c + 0x925e6);
  local_7fa8 = *(int *)(DAT_00092d10 + 0x925ee) + 8;
  local_7fa4.tv_sec = 0;
  local_7f94 = (ExynosCamera3 *)0x92d14;
  local_7fa4.tv_usec = iVar10;
  tStack_7f9c.tv_sec = iVar7;
  tStack_7f9c.tv_usec = iVar8;
  gettimeofday(&local_7fa4,(__timezone_ptr_t)0x0);
  local_7fac = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  local_7fb0 = (ExynosCameraBufferManager *)0x0;
  local_7fd8 = 0;
  local_7fd4 = 0;
  local_7fd0 = iVar2;
  iStack_7fcc = iVar10;
  local_7fc8 = iVar7;
  local_7fc4 = iVar8;
  iStack_7fc0 = iVar10;
  iStack_7fbc = iVar7;
  iStack_7fb8 = iVar8;
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x250),&local_7fac);
  if (iVar2 == 0) {
    if (local_7fac == (ExynosCameraFrame *)0x0) {
      uVar11 = *(undefined4 *)(this + 0x88);
      iVar10 = DAT_00092e1c + 0x92760;
      uVar19 = 0x11bd;
      iVar2 = DAT_00092e18 + 0x92768;
      goto LAB_000928be;
    }
    uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_7fac);
    if (*(ExynosCameraGraphicBufferAllocator *)(local_7fac + 0x8304) ==
        (ExynosCameraGraphicBufferAllocator)0x0) {
      uVar11 = *(undefined4 *)(this + 0x88);
      iVar10 = DAT_00092e14 + 0x92780;
      uVar19 = 0x11c4;
      iVar2 = DAT_00092e10 + 0x9278a;
      goto LAB_00092788;
    }
    uVar11 = ExynosCamera3Parameters::getReprocessingBayerMode
                       (*(ExynosCamera3Parameters **)(this + 0xc));
    switch(uVar11) {
    case 1:
    case 3:
      pEVar15 = this + 0x88;
      uVar4 = (uint)(byte)*(ExynosCameraGraphicBufferAllocator *)(local_7fac + 0x8308);
      __android_log_print(3,DAT_00092db8 + 0x926d0,DAT_00092dbc + 0x926c4,*(undefined4 *)pEVar15,
                          this + 0x8c,"m_selectBayerThreadFunc",0x11cf,uVar4);
      if ((local_7fac[0x8309] == (ExynosCameraFrame)0x0) &&
         (local_7fac[0x8308] == (ExynosCameraFrame)0x0)) {
        iVar2 = m_getBayerBuffer(this,0,uVar3,aEStack_b0,
                                 *(ExynosCameraFrameSelector **)(this + 0x78),
                                 (camera2_shot_ext *)0x0);
      }
      else {
        iVar2 = m_getBayerServiceBuffer(this,local_7fac,aEStack_b0);
      }
      if (iVar2 == 0) {
        pcVar14 = (camera2_shot_ext *)aiStack_6c[local_ac];
        if (pcVar14 == (camera2_shot_ext *)0x0) {
          __android_log_print(6,DAT_00092dd4 + 0x92b3c,DAT_00092dd8 + 0x92b42,*(undefined4 *)pEVar15
                              ,this + 0x8c,"m_selectBayerThreadFunc",0x11dd,uVar4);
          pcVar14 = (camera2_shot_ext *)0x0;
LAB_00092bb4:
          pEVar15 = this + 0x88;
          uVar19 = *(undefined4 *)pEVar15;
          uVar11 = getMetaDmRequestFrameCount(pcVar14);
          iVar2 = DAT_00092ddc + 0x92bcc;
          __android_log_print(3,iVar2,DAT_00092de0 + 0x92bd2,uVar19,this + 0x8c,
                              "m_selectBayerThreadFunc",0x124f,uVar11);
          this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_7fac);
          uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
          __android_log_print(3,iVar2,DAT_00092de4 + 0x92bfa,*(undefined4 *)pEVar15,this + 0x8c,
                              "m_selectBayerThreadFunc",0x1253,uVar3);
          iVar2 = m_getBufferManager(this,uVar3,&local_7fb0,1);
          if (iVar2 != 0) {
            uVar11 = *(undefined4 *)pEVar15;
            pcVar12 = (char *)(DAT_00092dec + 0x92c24);
            uVar19 = 0x1258;
            iVar10 = DAT_00092de8 + 0x92c2c;
            goto LAB_00092ca6;
          }
          if (local_7fb0 == (ExynosCameraBufferManager *)0x0) {
            uVar11 = *(undefined4 *)pEVar15;
            iVar2 = DAT_00092e00 + 0x92cc0;
            pcVar12 = (char *)(DAT_00092e04 + 0x92cc6);
            uVar19 = 0x125b;
          }
          else {
            iVar2 = m_checkBufferAvailable(this,uVar3,local_7fb0);
            if (iVar2 == 0) {
              pEVar18 = (ExynosCamera3 *)0x0;
              iVar2 = m_setupEntity(this,uVar3,local_7fac,aEStack_b0,(ExynosCameraBuffer *)0x0);
              if (-1 < iVar2) {
                ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                          (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254),
                           &local_7fac);
                goto LAB_0009296c;
              }
              uVar11 = *(undefined4 *)pEVar15;
              pcVar12 = (char *)(DAT_00092dfc + 0x92d02);
              uVar19 = 0x1267;
              iVar2 = (int)&DAT_00092d0c + DAT_00092df8;
            }
            else {
              uVar11 = *(undefined4 *)pEVar15;
              pcVar12 = (char *)(DAT_00092df4 + 0x92c50);
              uVar19 = 0x1261;
              iVar2 = DAT_00092df0 + 0x92c5a;
            }
          }
        }
        else {
          uVar3 = ExynosCameraFrame::storeDynamicMeta(local_7fac,pcVar14);
          if ((int)uVar3 < 0) {
            uVar11 = *(undefined4 *)pEVar15;
            pcVar12 = (char *)(DAT_00092dd0 + 0x92c88);
            uVar19 = 0x11e3;
            iVar2 = DAT_00092dcc + 0x92c90;
          }
          else {
            uVar3 = ExynosCameraFrame::storeUserDynamicMeta(local_7fac,pcVar14);
            if (uVar3 < 0x80000000) goto LAB_00092bb4;
            uVar11 = *(undefined4 *)pEVar15;
            pcVar12 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):storeUserDynamicMeta fail ret(%d)";
            uVar19 = 0x11e9;
            iVar2 = DAT_00092dc8 + 0x92872;
          }
        }
      }
      else {
        uVar11 = *(undefined4 *)pEVar15;
        pcVar12 = (char *)(DAT_00092dc4 + 0x92718);
        uVar19 = 0x11d7;
        iVar2 = DAT_00092dc0 + 0x92728;
      }
      pEVar18 = this + 0x8c;
      __android_log_print(6,iVar2,pcVar12,uVar11,pEVar18,"m_selectBayerThreadFunc",uVar19,uVar3);
      break;
    case 2:
    case 4:
      pEVar15 = this + 0x88;
      uVar11 = *(undefined4 *)pEVar15;
      iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                        (*(ExynosCamera3Parameters **)(this + 0xc));
      pcVar12 = "_ALWAYS_ON";
      if (iVar2 == 4) {
        pcVar12 = "_DYNAMIC";
      }
      __android_log_print(3,DAT_00092d54 + 0x927da,DAT_00092d58 + 0x927d8,uVar11,this + 0x8c,
                          "m_selectBayerThreadFunc",0x11f3,pcVar12,
                          *(ExynosCameraGraphicBufferAllocator *)(local_7fac + 0x8308));
      if (local_7fac[0x8309] == (ExynosCameraFrame)0x0) {
        iVar2 = m_getBayerBuffer(this,1,uVar3,aEStack_b0,
                                 *(ExynosCameraFrameSelector **)(this + 0x78),acStack_7ea0);
      }
      else {
        iVar2 = m_getBayerServiceBuffer(this,local_7fac,aEStack_b0);
      }
      if (iVar2 != 0) {
        uVar11 = *(undefined4 *)pEVar15;
        uVar19 = 0x11fb;
        iVar2 = DAT_00092d5c + 0x928be;
        iVar10 = DAT_00092d60 + 0x928c0;
        goto LAB_000928be;
      }
      iVar10 = *(int *)(aiStack_6c[2] + 0x24);
      uVar11 = *(undefined4 *)(aiStack_6c[2] + 4);
      iVar7 = *(int *)(aiStack_6c[2] + 0x28);
      iVar8 = *(int *)(aiStack_6c[2] + 0x2c);
      iVar9 = *(int *)(aiStack_6c[2] + 0x30);
      __aeabi_memclr(aiStack_6c[2],0x7df0);
      *(undefined4 *)(aiStack_6c[2] + 0x29a0) = uVar11;
      __aeabi_memclr8(acStack_7f90,0xf0);
      iVar2 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera3Parameters **)(this + 0xc));
      piVar6 = *(int **)(this + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*piVar6 + 0x174))(piVar6,&local_7fd4,&local_7fd8);
        bVar16 = local_7fd4 == 1;
        iVar2 = local_7fd4;
        if (0 < local_7fd4) {
          iVar2 = local_7fd8;
        }
        iVar1 = local_7fd4 + -1;
        if (local_7fd4 >= 1) {
          bVar16 = iVar2 == 0;
          iVar1 = iVar2;
        }
        if (bVar16 || iVar1 < 0 != (local_7fd4 < 1 && SBORROW4(local_7fd4,1))) {
          piVar6 = *(int **)(this + 0xc);
          pcVar13 = *(code **)(*piVar6 + 0x24);
          goto LAB_00092a76;
        }
      }
      else {
        pcVar13 = *(code **)(*piVar6 + 0x24);
LAB_00092a76:
        (*pcVar13)(piVar6,&local_7fd4,&local_7fd8);
      }
      ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                (*(ExynosCamera3Parameters **)(this + 0xc));
      ExynosCameraFrame::getNodeGroupInfo(local_7fac,acStack_7f90,0);
      fVar17 = (float)setLeaderSizeToNodeGroupInfo
                                (acStack_7f90,iVar10,iVar7,iVar8 + 7U & 0xfffffff8,iVar9);
      uVar11 = 0x3f800000;
      iVar2 = getCropRectAlign(local_7f80,iStack_7f7c,local_7fd4,local_7fd8,&local_7fd0,
                               (int *)((uint)&local_7fd0 | 4),&local_7fc8,&local_7fc4,2,2,0,fVar17);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00092d64 + 0x92afc,DAT_00092d68 + 0x92afe,*(undefined4 *)pEVar15,
                            this + 0x8c,"m_selectBayerThreadFunc",0x1227,local_7f80,iStack_7f7c,
                            local_7fd4,local_7fd8,uVar11);
        local_7fd0 = 0;
        iStack_7fcc = 0;
        local_7fc8 = local_7f80;
        local_7fc4 = iStack_7f7c;
      }
      setCaptureCropNScaleSizeToNodeGroupInfo
                (acStack_7f90,2,local_7fd0,iStack_7fcc,local_7fc8,local_7fc4,local_7fd4,local_7fd8);
      ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                (*(ExynosCamera3Parameters **)(this + 0xc));
      ExynosCameraFrame::storeNodeGroupInfo(local_7fac,acStack_7f90,0);
      iVar2 = ExynosCameraFrame::storeDynamicMeta(local_7fac,acStack_7ea0);
      if (iVar2 < 0) {
        uVar11 = *(undefined4 *)pEVar15;
        uVar19 = 0x123c;
        pcVar12 = (char *)(DAT_00092db4 + 0x92c72);
        iVar10 = DAT_00092db0 + 0x92c76;
      }
      else {
        iVar2 = ExynosCameraFrame::storeUserDynamicMeta(local_7fac,acStack_7ea0);
        if (-1 < iVar2) {
          pcVar14 = (camera2_shot_ext *)aiStack_6c[local_ac];
          ExynosCameraFrame::getMetaData(local_7fac,pcVar14);
          goto LAB_00092bb4;
        }
        uVar11 = *(undefined4 *)pEVar15;
        pcVar12 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):storeUserDynamicMeta fail ret(%d)";
        uVar19 = 0x1242;
        iVar10 = DAT_00092d6c + 0x92ca8;
      }
LAB_00092ca6:
      pEVar18 = this + 0x8c;
      __android_log_print(6,iVar10,pcVar12,uVar11,pEVar18,"m_selectBayerThreadFunc",uVar19,iVar2);
      break;
    default:
      uVar11 = *(undefined4 *)(this + 0x88);
      ExynosCamera3Parameters::getReprocessingBayerMode(*(ExynosCamera3Parameters **)(this + 0xc));
      uVar19 = 0x124b;
      uVar5 = 6;
      iVar2 = DAT_00092e08 + 0x92824;
      iVar10 = DAT_00092e0c + 0x92826;
      goto LAB_000928c0;
    }
  }
  else {
    uVar11 = *(undefined4 *)(this + 0x88);
    if (iVar2 == -0x6e) {
      iVar10 = DAT_00092d38 + 0x92666;
      uVar19 = 0x11b7;
      iVar2 = DAT_00092d34 + 0x9266e;
LAB_00092788:
      uVar5 = 5;
    }
    else {
      uVar19 = 0x11b9;
      iVar2 = DAT_00092d2c + 0x92742;
      iVar10 = DAT_00092d30 + 0x92748;
LAB_000928be:
      uVar5 = 6;
    }
LAB_000928c0:
    pEVar18 = this + 0x8c;
    __android_log_print(uVar5,iVar2,iVar10,uVar11,pEVar18,"m_selectBayerThreadFunc",uVar19);
  }
  if (local_7fac != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::frameUnlock(local_7fac);
    iVar2 = m_removeFrameFromList(this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),local_7fac);
    if (iVar2 != 0) {
      uVar19 = *(undefined4 *)(this + 0x88);
      uVar11 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                         ((ExynosCameraGraphicBufferAllocator *)local_7fac);
      __android_log_print(6,DAT_00092e20 + 0x92920,DAT_00092e24 + 0x92910,uVar19,this + 0x8c,
                          "m_selectBayerThreadFunc",0x1275,uVar11,iVar2);
    }
    pEVar18 = this + 0x8c;
    ExynosCameraFrame::printEntity(local_7fac);
    uVar19 = *(undefined4 *)(this + 0x88);
    uVar11 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                       ((ExynosCameraGraphicBufferAllocator *)local_7fac);
    __android_log_print(3,DAT_00092e28 + 0x92956,DAT_00092e2c + 0x9294a,uVar19,pEVar18,
                        "m_selectBayerThreadFunc",0x1278,uVar11);
    ExynosCameraFrame::decRef(local_7fac);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),local_7fac);
    local_7fac = (ExynosCameraFrame *)0x0;
  }
LAB_0009296c:
  local_7fa8 = *(int *)(DAT_00092e30 + 0x92976) + 8;
  gettimeofday(&tStack_7f9c,(__timezone_ptr_t)0x0);
  if (local_7f94 == (ExynosCamera3 *)0x0) {
    iVar2 = DAT_00092e3c + 0x929d0;
    iVar10 = DAT_00092e40 + 0x929d2;
  }
  else {
    iVar2 = DAT_00092e34 + 0x929c2;
    iVar10 = DAT_00092e38 + 0x929c4;
    pEVar18 = local_7f94;
  }
  __android_log_print(3,iVar2,iVar10,
                      (tStack_7f9c.tv_sec - local_7fa4.tv_sec) * 1000 +
                      (tStack_7f9c.tv_usec / 1000 - local_7fa4.tv_usec / 1000),pEVar18);
  iVar2 = **(int **)(DAT_00092e44 + 0x929e2) - local_3c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


