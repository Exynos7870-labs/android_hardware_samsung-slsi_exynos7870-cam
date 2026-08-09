/* Function: m_setupMainReprocessingFrame   @   000ba604 */
/* Signature: undefined __stdcall m_setupMainReprocessingFrame(ExynosCameraFrame * param_1, ExynosCameraBuffer param_2, camera2_shot_ext * param_3, pipeline param_4) */

/* android::ExynosCamera::m_setupMainReprocessingFrame(android::ExynosCameraFrame*,
   android::ExynosCameraBuffer, camera2_shot_ext*, pipeline) */

void android::ExynosCamera::m_setupMainReprocessingFrame
               (ExynosCamera *param_1,ExynosCameraFrame *param_2,undefined4 param_3,int param_4)

{
  camera2_shot_ext *pcVar1;
  ExynosCameraFrame *this;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  ExynosCameraFrameEntity *this_00;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  camera2_shot_ext *pcVar10;
  bool bVar11;
  float extraout_s0;
  camera2_shot_ext *in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 uVar14;
  int local_168;
  int local_164;
  int local_160;
  int iStack_15c;
  int local_158;
  int iStack_154;
  int local_150;
  int local_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  ExynosCameraBufferManager *local_138;
  ExynosCameraFrame *local_134;
  int local_130;
  int iStack_12c;
  int local_128;
  int local_124;
  camera2_node_group acStack_120 [16];
  int local_110;
  int iStack_10c;
  uint local_100;
  uint local_fc;
  uint local_98;
  uint local_94;
  int local_30;
  undefined4 local_8;
  int local_4;
  
  local_30 = **(int **)(DAT_000babf4 + 0xba61c);
  local_138 = (ExynosCameraBufferManager *)0x0;
  pcVar10 = *(camera2_shot_ext **)(&stack0x0000003c + param_4 * 4);
  local_134 = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))();
  if (iVar2 == 0) {
    iStack_154 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_150 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_14c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_158 = 0;
    local_160 = 0;
    iStack_15c = 0;
    local_168 = 0;
    local_164 = 0;
    iStack_148 = iStack_154;
    iStack_144 = local_150;
    iStack_140 = local_14c;
    __aeabi_memclr8(acStack_120,0xf0);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))
              (*(int **)(param_1 + 0x2c),&iStack_15c,&local_160);
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x178))
              (*(int **)(param_1 + 0x2c),&local_164,&local_168);
    ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
              (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    ExynosCameraFrame::getNodeGroupInfo(local_134,acStack_120,0);
    iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    if ((((iVar2 == 1) &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 200))(), iVar2 != 0x3132564e)) &&
        (iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x128))(), iVar2 == 0)) &&
       (param_1[0xae4] == (ExynosCamera)0x0)) {
      bVar11 = local_164 == 1;
      iVar2 = local_164;
      if (0 < local_164) {
        iVar2 = local_168;
      }
      iVar7 = local_164 + -1;
      if (local_164 >= 1) {
        bVar11 = iVar2 == 0;
        iVar7 = iVar2;
      }
      if (bVar11 || iVar7 < 0 != (local_164 < 1 && SBORROW4(local_164,1))) goto LAB_000ba6e4;
      local_130 = *(int *)(pcVar10 + 0xc);
      iStack_12c = *(int *)(pcVar10 + 0x10);
      local_128 = *(int *)(pcVar10 + 0x14);
      local_124 = *(int *)(pcVar10 + 0x18);
LAB_000ba6fa:
      setLeaderSizeToNodeGroupInfo(acStack_120,local_130,iStack_12c,local_128,local_124);
      iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
      if (iVar2 == 1) {
        uVar14 = 0x3f800000;
        iVar2 = getCropRectAlign(local_110,iStack_10c,iStack_15c,local_160,&local_158,
                                 (int *)((uint)&local_158 | 4),&local_150,&local_14c,2,2,0,
                                 extraout_s0);
        if (iVar2 != 0) {
          __android_log_print(6,DAT_000bac18 + 0xba76e,DAT_000bac1c + 0xba770,
                              *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                              "m_setupMainReprocessingFrame",0x2fc9,local_110,iStack_10c,iStack_15c,
                              local_160,uVar14);
          local_158 = 0;
          iStack_154 = 0;
          local_150 = local_110;
          local_14c = iStack_10c;
        }
        setCaptureCropNScaleSizeToNodeGroupInfo
                  (acStack_120,2,local_158,iStack_154,local_150,local_14c,iStack_15c,local_160);
      }
      else {
        setCaptureCropNScaleSizeToNodeGroupInfo
                  (acStack_120,2,local_130,iStack_12c,local_128,local_124,local_128,local_124);
      }
      if (local_100 < local_98) {
        __android_log_print(4,DAT_000bac20 + 0xba812,DAT_000bac24 + 0xba814,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                            "m_setupMainReprocessingFrame",0x2ff8,local_98,local_100);
        local_98 = local_100;
      }
      if (local_fc < local_94) {
        __android_log_print(4,DAT_000bac28 + 0xba848,DAT_000bac2c + 0xba84a,
                            *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                            "m_setupMainReprocessingFrame",0x2fff,local_94,local_fc);
        local_94 = local_fc;
      }
      ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
      ExynosCameraFrame::storeNodeGroupInfo(local_134,acStack_120,0);
      bVar11 = true;
    }
    else {
LAB_000ba6e4:
      iVar2 = m_convertingStreamToShotExt
                        (param_1,(ExynosCameraBuffer *)&local_8,(camera2_node_output *)&local_130);
      if (-1 < iVar2) goto LAB_000ba6fa;
      __android_log_print(6,DAT_000bac30 + 0xba7a4,DAT_000bac34 + 0xba7a6,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                          "m_setupMainReprocessingFrame",0x2fad,iVar2);
      bVar11 = false;
    }
    if (!bVar11) goto LAB_000bab98;
  }
  if (pcVar10 == (camera2_shot_ext *)0x0) {
    uVar9 = *(undefined4 *)(param_1 + 0x68);
    uVar12 = 0x302f;
    iVar2 = DAT_000bac98 + 0xba906;
    iVar7 = DAT_000bac9c + 0xba908;
    uVar14 = 6;
LAB_000ba908:
    __android_log_print(uVar14,iVar2,iVar7,uVar9,param_1 + 0x78,"m_setupMainReprocessingFrame",
                        uVar12);
    iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))();
      uVar14 = 0xcc;
      if (iVar2 != 0) {
        uVar14 = 0xc9;
      }
    }
    else {
      uVar14 = 0xcf;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x128))();
    if ((iVar2 == 1) && (param_1[0xad4] != (ExynosCamera)0x0)) {
      piVar4 = *(int **)(param_1 + 0x44);
      uVar9 = *(undefined4 *)(param_1 + 0xad0);
    }
    else {
      piVar4 = *(int **)(param_1 + 0x44);
      uVar9 = *(undefined4 *)(param_1 + 0x5a4);
    }
    (**(code **)(*piVar4 + 0x4c))(piVar4,uVar9,uVar14);
    this = local_134;
    uVar14 = *(undefined4 *)(param_1 + 0x68);
    uVar3 = 0;
    for (iVar2 = *(int *)(*(int *)(param_1 + 0x1a4) + 8); iVar2 != *(int *)(param_1 + 0x1a4);
        iVar2 = *(int *)(iVar2 + 8)) {
      uVar3 = uVar3 + 1;
    }
    uVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_134);
    puVar13 = &DAT_00003042;
    __android_log_print(3,DAT_000baca0 + 0xba994,DAT_000baca4 + 0xba988,uVar14,param_1 + 0x78,
                        "m_setupMainReprocessingFrame",&DAT_00003042,uVar3,uVar9);
    ExynosCameraFrame::frameLock(this);
    iVar2 = *(int *)(param_1 + 0x1a4);
    puVar5 = operator_new(0xc);
    *puVar5 = this;
    puVar5[2] = iVar2;
    puVar5[1] = *(undefined4 *)(iVar2 + 4);
    *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar5;
    *(undefined4 **)(iVar2 + 4) = puVar5;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x3c))();
    if (iVar2 < 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x68);
      iVar2 = DAT_000bacd8 + 0xbaa72;
      pcVar8 = (char *)(DAT_000bacdc + 0xbaa78);
    }
    else {
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(this);
      uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
      __android_log_print(3,DAT_000baca8 + 0xba9de,DAT_000bacac + 0xba9e4,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                          "m_setupMainReprocessingFrame",&DAT_0000304e,uVar3);
      iVar2 = m_setupEntity(param_1,uVar3,this,(ExynosCameraBuffer *)&local_8,
                            (ExynosCameraBuffer *)0x0);
      if (iVar2 < 0) {
        uVar14 = *(undefined4 *)(param_1 + 0x68);
        pcVar8 = (char *)(DAT_000bacd4 + 0xbaafc);
        puVar13 = &DAT_00003053;
        iVar2 = DAT_000bacd0 + 0xbab02;
      }
      else {
        uVar6 = m_getBufferManager(param_1,uVar3,&local_138,1);
        if ((int)uVar6 < 0) {
          uVar14 = *(undefined4 *)(param_1 + 0x68);
          iVar2 = DAT_000bacc8 + 0xbab2c;
          pcVar8 = (char *)(DAT_000baccc + 0xbab32);
          puVar13 = &DAT_0000305a;
          uVar3 = uVar6;
        }
        else if ((local_138 == (ExynosCameraBufferManager *)0x0) ||
                (iVar2 = m_checkBufferAvailable(param_1,uVar3,local_138), -1 < iVar2)) {
          iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                            (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
          if (iVar2 != 1) {
LAB_000babb8:
            (**(code **)(**(int **)(param_1 + 0x44) + 0x44))
                      (*(int **)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x5a0),in_stack_00000070)
            ;
            ExynosCameraFrame::incRef(local_134);
            (**(code **)(**(int **)(param_1 + 0x44) + 0x40))
                      (*(int **)(param_1 + 0x44),&local_134,uVar3);
            iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0xb0))
                              (*(int **)(param_1 + 0x44),uVar3);
            if (iVar2 == 0) {
              (**(code **)(**(int **)(param_1 + 0x44) + 0x5c))(*(int **)(param_1 + 0x44),uVar3);
            }
            goto LAB_000bab98;
          }
          iVar2 = m_checkBufferAvailable
                            (param_1,0xdd,*(ExynosCameraBufferManager **)(param_1 + 0x55c));
          if (iVar2 == 0) {
            iVar2 = m_checkBufferAvailable
                              (param_1,0xdc,*(ExynosCameraBufferManager **)(param_1 + 0x550));
            if (iVar2 == 0) goto LAB_000babb8;
            uVar14 = *(undefined4 *)(param_1 + 0x68);
            pcVar8 = (char *)(DAT_000bacc4 + 0xbab8e);
            puVar13 = &DAT_00003072;
            iVar2 = DAT_000bacc0 + 0xbab94;
          }
          else {
            uVar14 = *(undefined4 *)(param_1 + 0x68);
            pcVar8 = (char *)(DAT_000bacbc + 0xbaa62);
            puVar13 = &DAT_0000306b;
            iVar2 = DAT_000bacb8 + 0xbaa68;
          }
        }
        else {
          uVar14 = *(undefined4 *)(param_1 + 0x68);
          pcVar8 = (char *)(DAT_000bacb4 + 0xbab66);
          puVar13 = &DAT_00003062;
          iVar2 = DAT_000bacb0 + 0xbab6c;
        }
      }
    }
  }
  else {
    iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                      (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
    if ((iVar2 != 1) &&
       (iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                          (*(ExynosCamera1Parameters **)(param_1 + 0x2c)), iVar2 != 3)) {
      iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                        (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
      if ((iVar2 == 2) ||
         (iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                            (*(ExynosCamera1Parameters **)(param_1 + 0x2c)), iVar2 == 4)) {
        pcVar1 = in_stack_0000006c;
        uVar3 = ExynosCameraFrame::storeDynamicMeta(local_134,in_stack_0000006c);
        if ((int)uVar3 < 0) {
          uVar14 = *(undefined4 *)(param_1 + 0x68);
          puVar13 = (undefined *)0x301d;
          iVar2 = DAT_000bac7c + 0xbab52;
          pcVar8 = (char *)(DAT_000bac80 + 0xbab54);
          goto LAB_000bab92;
        }
        uVar3 = ExynosCameraFrame::storeUserDynamicMeta(local_134,pcVar1);
        if (0x7fffffff < uVar3) {
          uVar14 = *(undefined4 *)(param_1 + 0x68);
          puVar13 = (undefined *)0x3023;
          iVar2 = DAT_000bac38 + 0xbaaea;
          goto LAB_000bab1a;
        }
      }
LAB_000ba8aa:
      ExynosCameraFrame::getMetaData(local_134,pcVar10);
      (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c),pcVar10);
      uVar9 = *(undefined4 *)(param_1 + 0x68);
      getMetaDmRequestFrameCount(pcVar10);
      uVar12 = 0x302d;
      uVar14 = 3;
      iVar2 = DAT_000bac84 + 0xba8e6;
      iVar7 = DAT_000bac88 + 0xba8e8;
      goto LAB_000ba908;
    }
    uVar3 = ExynosCameraFrame::storeDynamicMeta(local_134,pcVar10);
    if ((int)uVar3 < 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x68);
      puVar13 = (undefined *)0x3010;
      iVar2 = DAT_000bac90 + 0xbaa94;
      pcVar8 = (char *)(DAT_000bac94 + 0xbaa96);
    }
    else {
      uVar3 = ExynosCameraFrame::storeUserDynamicMeta(local_134,pcVar10);
      if (-1 < (int)uVar3) goto LAB_000ba8aa;
      uVar14 = *(undefined4 *)(param_1 + 0x68);
      puVar13 = (undefined *)0x3016;
      iVar2 = DAT_000bac8c + 0xbab1c;
LAB_000bab1a:
      pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): storeUserDynamicMeta fail ret(%d)";
    }
  }
LAB_000bab92:
  __android_log_print(6,iVar2,pcVar8,uVar14,param_1 + 0x78,"m_setupMainReprocessingFrame",puVar13,
                      uVar3);
LAB_000bab98:
  iVar2 = **(int **)(DAT_000bace0 + 0xbaba0) - local_30;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


