/* Function: instantOnQbuf   @   00063a3c */
/* Signature: undefined __thiscall instantOnQbuf(ExynosCameraMCPipe * this, ExynosCameraFrame * * param_1, POS param_2) */

/* android::ExynosCameraMCPipe::instantOnQbuf(android::ExynosCameraFrame**,
   android::BUFFER_POS::POS) */

void __thiscall
android::ExynosCameraMCPipe::instantOnQbuf(ExynosCameraMCPipe *this,undefined4 *param_1,int param_3)

{
  ExynosCameraFrame *pEVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ExynosCameraMCPipe *pEVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  ExynosCameraActivityControl *this_00;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  camera2_shot_ext *pcVar14;
  ulonglong uVar15;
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
  
  local_28 = **(int **)(DAT_00063f68 + 0x63a50);
  iVar3 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar3 + 0x78) == 0) {
    uVar5 = *(undefined4 *)(this + iVar3 + 0xfc0);
    this = this + iVar3 + 0x1ac;
    iVar7 = DAT_00064038 + 0x63ac2;
    iVar3 = DAT_00064034 + 0x63ac8;
LAB_00063b36:
    __android_log_print(6,iVar3,iVar7,uVar5,this,"instantOnQbuf");
  }
  else {
    local_190 = (ExynosCameraFrame *)0x0;
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
    iVar3 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                        (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_190);
    pEVar1 = local_190;
    if (iVar3 < 0) {
      uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      if (iVar3 == -0x6e) {
        __android_log_print(5,DAT_0006402c + 0x63af6,DAT_00064030 + 0x63af0,uVar5,pEVar6,
                            "instantOnQbuf");
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x1a4) + 0xd4))();
        goto LAB_00063ee6;
      }
      pcVar8 = (char *)(DAT_00064028 + 0x63b52);
      iVar3 = DAT_00064024 + 0x63b58;
    }
    else {
      if (local_190 == (ExynosCameraFrame *)0x0) {
        iVar7 = DAT_00064020 + 0x63b24;
        uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar3 = DAT_0006401c + 0x63b38;
        goto LAB_00063b36;
      }
      if (param_3 == 0) {
        uVar4 = (**(code **)(*(int *)this + 0x7c))(this);
        iVar3 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_9c);
LAB_00063b70:
        if (iVar3 < 0) {
          __android_log_print(6,DAT_00063f7c + 0x63c84,
                              "[CAM_ID(%d)][%s]-ERR(%s[%d]):frame get buffer fail, ret(%d)",
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"instantOnQbuf",0x2da,
                              iVar3);
          goto LAB_00063ee6;
        }
      }
      else if (param_3 == 1) {
        uVar4 = (**(code **)(*(int *)this + 0x7c))(this);
        iVar3 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_9c,0);
        goto LAB_00063b70;
      }
      if (*(int *)(this + local_9c[0] * 4 + 0xc) != 0) {
        iVar3 = *(int *)(*(int *)this + -0xc);
        uVar9 = *(undefined4 *)(this + iVar3 + 0xfc0);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_190);
        __android_log_print(6,DAT_00063fbc + 0x63bb0,DAT_00063fc0 + 0x63bb2,uVar9,
                            this + iVar3 + 0x1ac,"instantOnQbuf",local_9c[0],uVar5);
        goto LAB_00063ee6;
      }
      bVar2 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
      iVar3 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_9c,bVar2);
      pcVar14 = (camera2_shot_ext *)auStack_54[iVar3];
      if (pcVar14 != (camera2_shot_ext *)0x0) {
        ExynosCameraFrame::getMetaData(local_190,pcVar14);
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 8))
                  (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),pcVar14);
        this_00 = *(ExynosCameraActivityControl **)(this + *(int *)(*(int *)this + -0xc) + 0x6c);
        iVar3 = (**(code **)(*(int *)this + 0x7c))(this);
        ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar3,local_9c);
        *(undefined4 *)(pcVar14 + 0x3a4) = 0;
        *(undefined4 *)(pcVar14 + 0x3a8) = 0;
        local_198 = 0;
        uStack_194 = 0;
        iVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x18))
                          (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_194,
                           &local_198);
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          this = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          iVar7 = DAT_00063fc8 + 0x63c5c;
          iVar3 = DAT_00063fc4 + 0x63c5e;
          goto LAB_00063b36;
        }
        *(undefined4 *)(pcVar14 + 0x3ac) = uStack_194;
        *(undefined4 *)(pcVar14 + 0x3b0) = local_198;
        iVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x114))();
        uVar4 = 0x78;
        if (iVar3 == 1) {
          uVar4 = 0x70;
        }
        setMetaCtlAeTargetFpsRange(pcVar14,uVar4,uVar4);
        uVar15 = __aeabi_uldivmod(1000000000,0,uVar4,0);
        setMetaCtlSensorFrameDuration(pcVar14,uVar15);
        *(undefined4 *)(pcVar14 + 0x290) = 0;
        *(undefined4 *)(pcVar14 + 600) = 2;
        if (*(int *)(this + 0xdbc) == 1) {
          __aeabi_memclr(pcVar14 + 4,0xf0);
          ExynosCameraFrame::getNodeGroupInfo(local_190,acStack_18c,*(int *)(this + 0xdc0));
          if (local_188 == 1) {
            pcVar10 = *(code **)(*(int *)this + 0x128);
            uVar5 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x1a4) + 0x38))()
            ;
            iVar3 = (*pcVar10)(this,uVar5,this + *(int *)(*(int *)this + -0xc) + 0x1004,acStack_18c)
            ;
            if (iVar3 != 0) {
              iVar3 = *(int *)(*(int *)this + -0xc);
              uVar9 = *(undefined4 *)(this + iVar3 + 0xfc0);
              uVar5 = (**(code **)(**(int **)(this + iVar3 + 0x1a4) + 0x38))();
              __android_log_print(5,DAT_00063fcc + 0x63d6a,DAT_00063fd0 + 0x63d6c,uVar9,
                                  this + iVar3 + 0x1ac,"instantOnQbuf",0x316,uVar5);
            }
            setMetaNodeLeaderInputSize(pcVar14,local_184,uStack_180,uStack_17c,local_178);
            setMetaNodeLeaderOutputSize(pcVar14,local_174,uStack_170,uStack_16c,local_168);
            ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar14,local_188);
            setMetaNodeLeaderVideoID(pcVar14,*(int *)(this + 0xdc4));
          }
          iVar3 = *(int *)(this + 0xdb8);
          if (5 < iVar3) {
            uVar5 = (**(code **)(*(int *)this + 0x7c))(this);
                    /* WARNING: Subroutine does not return */
            __android_log_assert
                      (0,DAT_00063fd4 + 0x63f64,DAT_00063fd8 + 0x63f66,"instantOnQbuf",0x32b,uVar5,5
                       ,*(undefined4 *)(this + 0xdb8));
          }
          if (0 < iVar3) {
            iVar12 = 0;
            iVar7 = 0;
            iVar13 = 0;
            do {
              if (*(int *)((int)local_160 + iVar7) == 1) {
                iVar3 = (**(code **)(*(int *)this + 0x130))
                                  (this,iVar13,this + iVar7 + *(int *)(*(int *)this + -0xc) + 0x102c
                                   ,auStack_164 + iVar7);
                if (iVar3 != 0) {
                  __android_log_print(5,DAT_00064040 + 0x63dfa,DAT_00064044 + 0x63dfc,
                                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"instantOnQbuf",
                                      0x332,iVar13);
                }
                setMetaNodeCaptureInputSize
                          (pcVar14,iVar13,*(uint *)((int)local_160 + iVar7 + 4),
                           *(uint *)((int)local_160 + iVar7 + 8),
                           *(uint *)((int)local_160 + iVar7 + 0xc),
                           *(uint *)((int)local_160 + iVar7 + 0x10));
                setMetaNodeCaptureOutputSize
                          (pcVar14,iVar13,*(uint *)((int)local_160 + iVar7 + 0x14),
                           *(uint *)((int)local_160 + iVar7 + 0x18),
                           *(uint *)((int)local_160 + iVar7 + 0x1c),
                           *(uint *)((int)local_160 + iVar7 + 0x20));
                setMetaNodeCaptureRequest(pcVar14,iVar13,*(int *)((int)local_160 + iVar7));
                setMetaNodeCaptureVideoID(pcVar14,iVar13,*(int *)(this + iVar12 + 0xdd0));
                iVar3 = *(int *)(this + 0xdb8);
              }
              iVar13 = iVar13 + 1;
              iVar12 = iVar12 + 0xc;
              iVar7 = iVar7 + 0x28;
            } while (iVar13 < iVar3);
          }
        }
      }
      piVar11 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x1a4);
      pcVar10 = *(code **)(*piVar11 + 0xc0);
      bVar2 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
      uVar5 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_9c,bVar2);
      iVar3 = (*pcVar10)(piVar11,local_9c,uVar5);
      pEVar1 = local_190;
      if (iVar3 < 0) {
        pcVar8 = (char *)(DAT_00064018 + 0x63f0e);
        uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar3 = DAT_00064014 + 0x63f20;
      }
      else {
        uVar5 = (**(code **)(*(int *)this + 0x7c))(this);
        iVar3 = ExynosCameraFrame::setDstBufferState(pEVar1,uVar5,3,0);
        if (-1 < iVar3) {
          *(ExynosCameraFrame **)(this + local_9c[0] * 4 + 0xc) = local_190;
          *(int *)(this + 0xc8c) = *(int *)(this + 0xc8c) + 1;
          *param_1 = local_190;
          goto LAB_00063ee6;
        }
        pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s): setDstBuffer state fail";
        uVar5 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar3 = DAT_00063fdc + 0x63f3e;
      }
    }
    __android_log_print(6,iVar3,pcVar8,uVar5,pEVar6,"instantOnQbuf");
  }
LAB_00063ee6:
  iVar3 = **(int **)(DAT_0006403c + 0x63eee) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


