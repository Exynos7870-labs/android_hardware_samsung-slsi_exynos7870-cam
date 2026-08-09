/* Function: m_updateMetadataFromFrame   @   00068664 */
/* Signature: undefined __thiscall m_updateMetadataFromFrame(ExynosCameraMCPipe * this, ExynosCameraFrame * param_1, ExynosCameraBuffer * param_2, int param_3) */

/* android::ExynosCameraMCPipe::m_updateMetadataFromFrame(android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, int) */

void __thiscall
android::ExynosCameraMCPipe::m_updateMetadataFromFrame
          (ExynosCameraMCPipe *this,ExynosCameraFrame *param_1,ExynosCameraBuffer *param_2,
          int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int iVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  camera2_node_group *pcVar33;
  int iVar34;
  ExynosCameraActivityControl *this_00;
  char *pcVar35;
  code *pcVar36;
  camera2_shot_ext *pcVar37;
  undefined4 local_8b8;
  undefined4 uStack_8b4;
  undefined4 local_8b0;
  undefined4 local_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 local_8a0;
  undefined4 local_898;
  undefined4 uStack_894;
  undefined4 local_890;
  undefined4 local_88c;
  undefined4 uStack_888;
  undefined4 local_884;
  undefined4 local_880;
  undefined4 local_878;
  undefined4 uStack_874;
  undefined4 local_870;
  undefined4 local_86c;
  undefined4 uStack_868;
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 local_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 local_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 local_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 local_810;
  undefined4 uStack_80c;
  undefined4 local_808;
  undefined4 uStack_804;
  int local_800;
  int local_7fc;
  char acStack_7f8 [1280];
  camera2_node_group acStack_2f8 [240];
  camera2_node_group acStack_208 [240];
  camera2_node_group acStack_118 [4];
  int local_114;
  uint local_110;
  uint uStack_10c;
  uint uStack_108;
  uint local_104;
  uint local_100;
  uint uStack_fc;
  uint uStack_f8;
  uint local_f4;
  undefined1 auStack_f0 [4];
  int local_ec [49];
  int local_28;
  
  iVar34 = 0;
  local_28 = **(int **)(DAT_00068f3c + 0x6867c);
  pcVar37 = *(camera2_shot_ext **)(param_2 + param_3 * 4 + 0x48);
  if (pcVar37 == (camera2_shot_ext *)0x0) goto LAB_00068ef0;
  local_7fc = 0;
  iVar21 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xa8))();
  uStack_8b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_8ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_800 = 0;
  local_808 = 0;
  uStack_804 = 0;
  local_810 = 0;
  uStack_80c = 0;
  local_818 = 0;
  local_814 = 0;
  local_838 = 0;
  local_858 = 0;
  local_878 = 0;
  local_898 = 0;
  local_8b8 = 0;
  uStack_8a8 = uStack_8b4;
  uStack_8a4 = local_8b0;
  local_8a0 = local_8ac;
  uStack_894 = uStack_8b4;
  local_890 = local_8b0;
  local_88c = local_8ac;
  uStack_888 = uStack_8b4;
  local_884 = local_8b0;
  local_880 = local_8ac;
  uStack_874 = uStack_8b4;
  local_870 = local_8b0;
  local_86c = local_8ac;
  uStack_868 = uStack_8b4;
  local_864 = local_8b0;
  local_860 = local_8ac;
  uStack_854 = uStack_8b4;
  uStack_850 = local_8b0;
  local_84c = local_8ac;
  uStack_848 = uStack_8b4;
  uStack_844 = local_8b0;
  uStack_840 = local_8ac;
  uStack_834 = uStack_8b4;
  uStack_830 = local_8b0;
  local_82c = local_8ac;
  uStack_828 = uStack_8b4;
  uStack_824 = local_8b0;
  uStack_820 = local_8ac;
  do {
    __aeabi_memclr(acStack_7f8 + iVar34,0x100);
    iVar34 = iVar34 + 0x100;
  } while (iVar34 != 0x500);
  uVar22 = (**(code **)(*(int *)this + 0x7c))(this);
  uVar23 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe0))();
  if ((uVar22 % 100) % 0x1a == uVar23) {
LAB_0006878c:
    ExynosCameraFrame::getMetaData(param_1,pcVar37);
    iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xd0))();
    if ((iVar34 != 1) &&
       (iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 8))
                           (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),pcVar37),
       iVar34 != 0)) {
      __android_log_print(6,DAT_00068f5c + 0x687f4,DAT_00068f60 + 0x687f2,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_updateMetadataFromFrame",
                          0x94a);
      goto LAB_00068ef0;
    }
    setMetaSetfile(pcVar37,*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x1148));
  }
  else {
    iVar34 = (**(code **)(*(int *)this + 0x7c))(this);
    iVar24 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe4))();
    if (iVar34 == iVar24) goto LAB_0006878c;
  }
  iVar34 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar34 + 0xfd0) == 0) {
    this_00 = *(ExynosCameraActivityControl **)(this + iVar34 + 0x6c);
    iVar34 = (**(code **)(*(int *)this + 0x7c))(this);
    ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar34,param_2);
  }
  ExynosCameraFrame::getNodeGroupInfo(param_1,acStack_118,*(int *)(this + 0xdc0),&local_800);
  iVar34 = (**(code **)(*(int *)this + 0x7c))(this);
  iVar24 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe0))();
  if (iVar34 == iVar24) {
LAB_0006888c:
    if (local_800 != iVar21) {
      __android_log_print(4,DAT_00068f64 + 0x688c4,DAT_00068f68 + 0x688ca,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_updateMetadataFromFrame",
                          0x96b,local_800,iVar21);
      iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xec))();
      ExynosCameraFrame::getNodeGroupInfo(param_1,acStack_208,iVar34,&local_800);
      iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xf0))();
      ExynosCameraFrame::getNodeGroupInfo(param_1,acStack_2f8,iVar34,&local_800);
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_80c,&local_810);
      (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x50))
                (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_838,&local_878);
      piVar25 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 4);
      if (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0) == 0) {
        (**(code **)(*piVar25 + 0x54))(piVar25,&local_8b8);
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x20))
                  (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_804,&local_808);
        (**(code **)(*(int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4) + 0x24))
                  ((int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4),&local_814,
                   &local_818);
        ExynosCameraNodeGroup3AA::updateNodeGroupInfo
                  (*(ExynosCameraNodeGroup3AA **)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                   acStack_118,local_878,uStack_874,local_870,local_86c,uStack_868,local_864,
                   local_860,local_8b8,uStack_8b4,local_8b0,local_8ac,uStack_8a8,uStack_8a4,
                   local_8a0,uStack_804,local_808,local_814,local_818);
        uVar17 = uStack_804;
        uVar16 = local_808;
        uVar15 = local_814;
        uVar14 = local_818;
        uVar13 = local_860;
        uVar12 = local_864;
        uVar11 = uStack_868;
        uVar10 = local_86c;
        uVar9 = local_870;
        uVar8 = uStack_874;
        uVar7 = local_878;
        uVar6 = local_8a0;
        uVar5 = uStack_8a4;
        uVar4 = uStack_8a8;
        uVar3 = local_8ac;
        uVar2 = local_8b0;
        uVar1 = uStack_8b4;
        uVar29 = local_8b8;
        uVar32 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        uVar28 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x2c))();
        ExynosCameraNodeGroupISP::updateNodeGroupInfo
                  (uVar32,acStack_208,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar29,uVar1,
                   uVar2,uVar3,uVar4,uVar5,uVar6,uVar17,uVar16,uVar15,uVar14,uVar28);
        uVar17 = uStack_804;
        uVar16 = local_808;
        uVar15 = local_814;
        uVar14 = local_818;
        uVar13 = local_860;
        uVar12 = local_864;
        uVar11 = uStack_868;
        uVar10 = local_86c;
        uVar9 = local_870;
        uVar8 = uStack_874;
        uVar7 = local_878;
        uVar6 = local_8a0;
        uVar5 = uStack_8a4;
        uVar4 = uStack_8a8;
        uVar3 = local_8ac;
        uVar2 = local_8b0;
        uVar1 = uStack_8b4;
        uVar29 = local_8b8;
        uVar32 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        uVar28 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x2c))();
        pcVar33 = acStack_2f8;
        ExynosCameraNodeGroupDIS::updateNodeGroupInfo
                  (uVar32,pcVar33,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar29,uVar1,uVar2,
                   uVar3,uVar4,uVar5,uVar6,uVar17,uVar16,uVar15,uVar14,uVar28);
        iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe8))();
        ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,iVar34,iVar21);
        iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xec))();
        ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_208,iVar34,iVar21);
        iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xf0))();
      }
      else {
        (**(code **)(*piVar25 + 0x30))(piVar25,&local_858,&local_898);
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x38))
                  (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_8b8);
        uVar20 = uStack_80c;
        uVar19 = local_810;
        uVar18 = local_860;
        uVar32 = local_864;
        uVar28 = uStack_868;
        uVar17 = local_86c;
        uVar16 = local_870;
        uVar15 = uStack_874;
        uVar14 = local_878;
        uVar13 = local_880;
        uVar12 = local_884;
        uVar11 = uStack_888;
        uVar10 = local_88c;
        uVar9 = local_890;
        uVar8 = uStack_894;
        uVar7 = local_898;
        uVar6 = local_8a0;
        uVar5 = uStack_8a4;
        uVar4 = uStack_8a8;
        uVar3 = local_8ac;
        uVar2 = local_8b0;
        uVar1 = uStack_8b4;
        uVar29 = local_8b8;
        uVar31 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        uVar26 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xc))();
        uVar27 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x3c))();
        pcVar33 = acStack_208;
        ExynosCameraNodeGroup::updateNodeGroupInfo
                  (uVar31,acStack_118,pcVar33,uVar14,uVar15,uVar16,uVar17,uVar28,uVar32,uVar18,uVar7
                   ,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar29,uVar1,uVar2,uVar3,uVar4,uVar5,
                   uVar6,uVar20,uVar19,uVar26,uVar27);
        iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xf4))();
        ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,iVar34,iVar21);
        iVar34 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xf8))();
      }
      ExynosCameraFrame::storeNodeGroupInfo(param_1,pcVar33,iVar34,iVar21);
    }
  }
  else {
    iVar34 = (**(code **)(*(int *)this + 0x7c))(this);
    iVar24 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe4))();
    if (iVar34 == iVar24) goto LAB_0006888c;
  }
  __aeabi_memclr(pcVar37 + 4,0xf0);
  if (local_114 == 1) {
    iVar34 = (**(code **)(*(int *)this + 0x128))
                       (this,*(int *)(this + 0x1650) + 200,
                        this + *(int *)(*(int *)this + -0xc) + 0x1004,acStack_118);
    if (iVar34 != 0) {
      __android_log_print(5,DAT_00068f6c + 0x68d58,DAT_00068f70 + 0x68d56,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_updateMetadataFromFrame",
                          0x9ae);
    }
    setMetaNodeLeaderInputSize(pcVar37,local_110,uStack_10c,uStack_108,local_104);
    setMetaNodeLeaderOutputSize(pcVar37,local_100,uStack_fc,uStack_f8,local_f4);
    ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar37,local_114);
    setMetaNodeLeaderVideoID(pcVar37,*(int *)(this + 0xdc4));
  }
  if (5 < *(int *)(this + 0xdb8)) {
    uVar29 = (**(code **)(*(int *)this + 0x7c))(this);
                    /* WARNING: Subroutine does not return */
    __android_log_assert
              (0,DAT_00068f74 + 0x68f38,DAT_00068f78 + 0x68f3a,"m_updateMetadataFromFrame",0x9c4,
               uVar29,5,*(undefined4 *)(this + 0xdb8));
  }
  iVar34 = 0x1f;
  iVar21 = 0x1c8;
  do {
    iVar24 = *(int *)this;
    if (*(int *)(this + iVar34 * 4 + *(int *)(iVar24 + -0xc)) != 0) {
      pcVar36 = *(code **)(iVar24 + 0x160);
      uVar29 = (**(code **)(iVar24 + 0x84))(this,iVar34 + -0x1e);
      iVar24 = (*pcVar36)(this,&local_7fc,uVar29);
      if (iVar24 == 0) {
        uVar22 = (**(code **)(*(int *)this + 0x84))(this,iVar34 + -0x1e);
        iVar24 = ExynosCameraFrame::getRequest(param_1,uVar22);
        local_ec[local_7fc * 10] = iVar24;
        strncpy(acStack_7f8 + local_7fc * 0x100,(char *)(*(int *)(this + 0x1650) + iVar21),0xff);
      }
    }
    iVar34 = iVar34 + 1;
    iVar21 = iVar21 + 0x100;
  } while (iVar34 != 0x30);
  if (0 < *(int *)(this + 0xdb8)) {
    pcVar35 = acStack_7f8;
    iVar34 = 0;
    iVar24 = 0;
    iVar21 = 0;
    do {
      iVar30 = (**(code **)(*(int *)this + 0x128))
                         (this,pcVar35,this + iVar24 + *(int *)(*(int *)this + -0xc) + 0x102c,
                          auStack_f0 + iVar24);
      if (iVar30 != 0) {
        __android_log_print(5,DAT_00068f80 + 0x68e70,DAT_00068f84 + 0x68e72,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_updateMetadataFromFrame"
                            ,0x9dd,iVar21);
      }
      setMetaNodeCaptureInputSize
                (pcVar37,iVar21,*(uint *)((int)local_ec + iVar24 + 4),
                 *(uint *)((int)local_ec + iVar24 + 8),*(uint *)((int)local_ec + iVar24 + 0xc),
                 *(uint *)((int)local_ec + iVar24 + 0x10));
      setMetaNodeCaptureOutputSize
                (pcVar37,iVar21,*(uint *)((int)local_ec + iVar24 + 0x14),
                 *(uint *)((int)local_ec + iVar24 + 0x18),*(uint *)((int)local_ec + iVar24 + 0x1c),
                 *(uint *)((int)local_ec + iVar24 + 0x20));
      setMetaNodeCaptureRequest(pcVar37,iVar21,*(int *)((int)local_ec + iVar24));
      setMetaNodeCaptureVideoID(pcVar37,iVar21,*(int *)(this + iVar34 + 0xdd0));
      iVar21 = iVar21 + 1;
      iVar34 = iVar34 + 0xc;
      pcVar35 = pcVar35 + 0x100;
      iVar24 = iVar24 + 0x28;
    } while (iVar21 < *(int *)(this + 0xdb8));
  }
LAB_00068ef0:
  iVar34 = **(int **)(DAT_00068f7c + 0x68efa) - local_28;
  if (iVar34 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar34);
  }
  return;
}


