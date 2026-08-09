/* Function: instantOnQbuf   @   0006d384 */
/* Signature: undefined __thiscall instantOnQbuf(ExynosCameraPipe * this, ExynosCameraFrame * * param_1, POS param_2) */

/* android::ExynosCameraPipe::instantOnQbuf(android::ExynosCameraFrame**, android::BUFFER_POS::POS)
    */

void __thiscall
android::ExynosCameraPipe::instantOnQbuf(ExynosCameraPipe *this,undefined4 *param_1,int param_3)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCameraActivityControl *this_00;
  code *pcVar7;
  int *piVar8;
  camera2_shot_ext *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 local_198;
  undefined4 uStack_194;
  ExynosCameraFrame *local_190;
  camera2_node_group acStack_18c [4];
  int local_188;
  uint local_184;
  uint uStack_180;
  uint uStack_17c;
  uint local_178;
  uint local_174;
  uint uStack_170;
  uint uStack_16c;
  uint local_168;
  undefined1 auStack_164 [4];
  int local_160 [49];
  int local_9c [18];
  undefined4 auStack_54 [11];
  int local_28;
  
  local_28 = **(int **)(DAT_0006d7a4 + 0x6d398);
  if (*(int *)(this + 0x1a4) == 0) {
    uVar4 = *(undefined4 *)(this + 0xfc0);
    iVar5 = DAT_0006d840 + 0x6d3fc;
    iVar2 = DAT_0006d83c + 0x6d402;
LAB_0006d454:
    __android_log_print(6,iVar2,iVar5,uVar4,this + 0x1ac,"instantOnQbuf");
  }
  else {
    local_190 = (ExynosCameraFrame *)0x0;
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
    iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac),&local_190)
    ;
    pEVar1 = local_190;
    if (iVar2 < 0) {
      uVar4 = *(undefined4 *)(this + 0xfc0);
      if (iVar2 == -0x6e) {
        __android_log_print(5,DAT_0006d834 + 0x6d426,DAT_0006d838 + 0x6d420,uVar4,this + 0x1ac,
                            "instantOnQbuf");
        (**(code **)(**(int **)(this + 0x1a4) + 0xd4))();
        goto LAB_0006d75a;
      }
      iVar5 = DAT_0006d830 + 0x6d46e;
      iVar2 = DAT_0006d82c + 0x6d474;
    }
    else {
      if (local_190 == (ExynosCameraFrame *)0x0) {
        uVar4 = *(undefined4 *)(this + 0xfc0);
        iVar5 = DAT_0006d828 + 0x6d450;
        iVar2 = DAT_0006d824 + 0x6d456;
        goto LAB_0006d454;
      }
      if (param_3 == 0) {
        uVar3 = (**(code **)(*(int *)this + 0x84))(this);
        iVar2 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)local_9c);
LAB_0006d48e:
        if (iVar2 < 0) {
          __android_log_print(6,DAT_0006d7b8 + 0x6d562,DAT_0006d7bc + 0x6d564,
                              *(undefined4 *)(this + 0xfc0),this + 0x1ac,"instantOnQbuf",0x26f,iVar2
                             );
          goto LAB_0006d75a;
        }
      }
      else if (param_3 == 1) {
        uVar3 = (**(code **)(*(int *)this + 0x84))(this);
        iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar3,(ExynosCameraBuffer *)local_9c,0);
        goto LAB_0006d48e;
      }
      if (*(int *)(this + local_9c[0] * 4 + 0x2b8) != 0) {
        uVar6 = *(undefined4 *)(this + 0xfc0);
        uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_190);
        __android_log_print(6,DAT_0006d7c0 + 0x6d4c2,DAT_0006d7c4 + 0x6d4c4,uVar6,this + 0x1ac,
                            "instantOnQbuf",local_9c[0],uVar4);
        goto LAB_0006d75a;
      }
      iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      pcVar9 = (camera2_shot_ext *)auStack_54[iVar2];
      if (pcVar9 != (camera2_shot_ext *)0x0) {
        ExynosCameraFrame::getMetaData(local_190,pcVar9);
        (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),pcVar9);
        this_00 = *(ExynosCameraActivityControl **)(this + 0x6c);
        iVar2 = (**(code **)(*(int *)this + 0x84))(this);
        ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar2,local_9c);
        *(undefined4 *)(pcVar9 + 0x3a4) = 0;
        *(undefined4 *)(pcVar9 + 0x3a8) = 0;
        local_198 = 0;
        uStack_194 = 0;
        iVar2 = (**(code **)(**(int **)(this + 4) + 0x18))
                          (*(int **)(this + 4),&uStack_194,&local_198);
        if (iVar2 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfc0);
          iVar2 = DAT_0006d7c8 + 0x6d540;
          iVar5 = DAT_0006d7cc + 0x6d542;
          goto LAB_0006d454;
        }
        *(undefined4 *)(pcVar9 + 0x3ac) = uStack_194;
        *(undefined4 *)(pcVar9 + 0x3b0) = local_198;
        setMetaCtlAeTargetFpsRange(pcVar9,0x78,0x78);
        setMetaCtlSensorFrameDuration(pcVar9,0x7f2815);
        *(undefined4 *)(pcVar9 + 0x290) = 0;
        *(undefined4 *)(pcVar9 + 600) = 2;
        if (*(int *)(this + 0x10f8) == 1) {
          __aeabi_memclr(pcVar9 + 4,0xf0);
          ExynosCameraFrame::getNodeGroupInfo(local_190,acStack_18c,*(int *)(this + 0x10fc));
          if (local_188 == 1) {
            pcVar7 = *(code **)(*(int *)this + 0x124);
            uVar4 = (**(code **)(**(int **)(this + 0x1a4) + 0x38))();
            iVar2 = (*pcVar7)(this,uVar4,this + 0x1004,acStack_18c);
            if (iVar2 != 0) {
              uVar6 = *(undefined4 *)(this + 0xfc0);
              uVar4 = (**(code **)(**(int **)(this + 0x1a4) + 0x38))();
              __android_log_print(5,DAT_0006d7d0 + 0x6d60c,
                                  "[CAM_ID(%d)][%s]-WARN(%s[%d]): m_checkNodeGroupInfo(%s) fail",
                                  uVar6,this + 0x1ac,"instantOnQbuf",0x2a6,uVar4);
            }
            setMetaNodeLeaderInputSize(pcVar9,local_184,uStack_180,uStack_17c,local_178);
            setMetaNodeLeaderOutputSize(pcVar9,local_174,uStack_170,uStack_16c,local_168);
            ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar9,local_188);
            setMetaNodeLeaderVideoID(pcVar9,*(int *)(this + 0x1100));
          }
          iVar2 = *(int *)(this + 0x10f4);
          if (1 < iVar2) {
            iVar11 = 0;
            iVar10 = 0x110c;
            iVar5 = 0;
            do {
              if (*(int *)((int)local_160 + iVar11) == 1) {
                iVar2 = (**(code **)(*(int *)this + 0x128))
                                  (this,iVar5,this + iVar11 + 0x102c,auStack_164 + iVar11);
                if (iVar2 != 0) {
                  __android_log_print(5,DAT_0006d848 + 0x6d694,DAT_0006d84c + 0x6d6a6,
                                      *(undefined4 *)(this + 0xfc0),this + 0x1ac,"instantOnQbuf",
                                      0x2bd,iVar5);
                }
                setMetaNodeCaptureInputSize
                          (pcVar9,iVar5,*(uint *)((int)local_160 + iVar11 + 4),
                           *(uint *)((int)local_160 + iVar11 + 8),
                           *(uint *)((int)local_160 + iVar11 + 0xc),
                           *(uint *)((int)local_160 + iVar11 + 0x10));
                setMetaNodeCaptureOutputSize
                          (pcVar9,iVar5,*(uint *)((int)local_160 + iVar11 + 0x14),
                           *(uint *)((int)local_160 + iVar11 + 0x18),
                           *(uint *)((int)local_160 + iVar11 + 0x1c),
                           *(uint *)((int)local_160 + iVar11 + 0x20));
                setMetaNodeCaptureRequest(pcVar9,iVar5,*(int *)((int)local_160 + iVar11));
                setMetaNodeCaptureVideoID(pcVar9,iVar5,*(int *)(this + iVar10));
                iVar2 = *(int *)(this + 0x10f4);
              }
              iVar5 = iVar5 + 1;
              iVar10 = iVar10 + 0xc;
              iVar11 = iVar11 + 0x28;
            } while (iVar5 < iVar2 + -1);
          }
        }
      }
      piVar8 = *(int **)(this + 0x1a4);
      pcVar7 = *(code **)(*piVar8 + 0xc0);
      uVar4 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      iVar2 = (*pcVar7)(piVar8,(ExynosCameraBuffer *)local_9c,uVar4);
      pEVar1 = local_190;
      if (iVar2 < 0) {
        uVar4 = *(undefined4 *)(this + 0xfc0);
        iVar5 = DAT_0006d820 + 0x6d788;
        iVar2 = DAT_0006d81c + 0x6d78c;
      }
      else {
        uVar4 = (**(code **)(*(int *)this + 0x84))(this);
        iVar2 = ExynosCameraFrame::setDstBufferState(pEVar1,uVar4,3,0);
        if (-1 < iVar2) {
          *(ExynosCameraFrame **)(this + local_9c[0] * 4 + 0x2b8) = local_190;
          *(int *)(this + 0xfb8) = *(int *)(this + 0xfb8) + 1;
          *param_1 = local_190;
          goto LAB_0006d75a;
        }
        uVar4 = *(undefined4 *)(this + 0xfc0);
        iVar5 = DAT_0006d818 + 0x6d7a0;
        iVar2 = (int)&DAT_0006d7a4 + DAT_0006d814;
      }
    }
    __android_log_print(6,iVar2,iVar5,uVar4,this + 0x1ac,"instantOnQbuf");
  }
LAB_0006d75a:
  iVar2 = **(int **)(DAT_0006d844 + 0x6d762) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


