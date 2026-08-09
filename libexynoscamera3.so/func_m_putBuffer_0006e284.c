/* Function: m_putBuffer   @   0006e284 */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_putBuffer() */

void __thiscall android::ExynosCameraPipe::m_putBuffer(ExynosCameraPipe *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  camera2_shot_ext *pcVar9;
  int *piVar10;
  ExynosCameraActivityControl *this_00;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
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
  
  local_28 = **(int **)(DAT_0006e654 + 0x6e294);
  local_190 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac),&local_190);
  pEVar1 = local_190;
  if (this[0xfd6] == (ExynosCameraPipe)0x0) {
    if (iVar2 < 0) {
      if (iVar2 == -0x6e) {
        iVar2 = (**(code **)(**(int **)(this + 4) + 0x14))();
        if ((iVar2 != 1) || (0 < *(int *)(this + 0x114c))) {
          *(int *)(this + 0x114c) = *(int *)(this + 0x114c) + -1;
          __android_log_print(5,DAT_0006e6d4 + 0x6e3a6,DAT_0006e6d8 + 0x6e3a0,
                              *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer");
          (**(code **)(**(int **)(this + 0x1a4) + 0xd4))();
        }
        goto LAB_0006e2de;
      }
      uVar3 = *(undefined4 *)(this + 0xfc0);
      iVar2 = DAT_0006e6d0 + 0x6e3f0;
      puVar6 = (undefined *)(DAT_0006e6cc + 0x6e3f6);
    }
    else {
      if (local_190 == (ExynosCameraFrame *)0x0) {
        __android_log_print(6,DAT_0006e6c4 + 0x6e3d4,DAT_0006e6c8 + 0x6e3ce,
                            *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer");
        goto LAB_0006e2de;
      }
      uVar4 = (**(code **)(*(int *)this + 0x84))(this);
      iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_9c,0);
      if (iVar2 < 0) {
        uVar8 = *(undefined4 *)(this + 0xfc0);
        uVar14 = 0x48f;
        uVar3 = 6;
        iVar5 = DAT_0006e6bc + 0x6e41c;
        pcVar7 = (char *)(DAT_0006e6c0 + 0x6e41e);
        goto LAB_0006e2d8;
      }
      if (*(int *)(this + local_9c[0] * 4 + 0x2b8) != 0) {
        uVar8 = *(undefined4 *)(this + 0xfc0);
        uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_190);
        __android_log_print(6,DAT_0006e69c + 0x6e354,DAT_0006e6a0 + 0x6e356,uVar8,this + 0x1ac,
                            "m_putBuffer",local_9c[0],uVar3);
        (**(code **)(*(int *)this + 300))(this);
        goto LAB_0006e2de;
      }
      iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      pcVar9 = (camera2_shot_ext *)auStack_54[iVar2];
      if (pcVar9 != (camera2_shot_ext *)0x0) {
        ExynosCameraFrame::getMetaData(local_190,pcVar9);
        iVar2 = (**(code **)(**(int **)(this + 4) + 0xd0))();
        if (iVar2 != 1) {
          (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),pcVar9);
        }
        this_00 = *(ExynosCameraActivityControl **)(this + 0x6c);
        iVar2 = (**(code **)(*(int *)this + 0x84))(this);
        ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar2,local_9c);
        if (*(int *)(this + 0x10f8) == 1) {
          __aeabi_memclr(pcVar9 + 4,0xf0);
          ExynosCameraFrame::getNodeGroupInfo(local_190,acStack_18c,*(int *)(this + 0x10fc));
          if (local_188 == 1) {
            pcVar11 = *(code **)(*(int *)this + 0x124);
            uVar3 = (**(code **)(**(int **)(this + 0x1a4) + 0x38))();
            iVar2 = (*pcVar11)(this,uVar3,this + 0x1004,acStack_18c);
            if (iVar2 != 0) {
              __android_log_print(5,DAT_0006e6a4 + 0x6e4ca,DAT_0006e6a8 + 0x6e4cc,
                                  *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer",0x4ad);
            }
            setMetaNodeLeaderInputSize(pcVar9,local_184,uStack_180,uStack_17c,local_178);
            setMetaNodeLeaderOutputSize(pcVar9,local_174,uStack_170,uStack_16c,local_168);
            ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar9,local_188);
            setMetaNodeLeaderVideoID(pcVar9,*(int *)(this + 0x1100));
          }
          iVar2 = *(int *)(this + 0x10f4);
          if (1 < iVar2) {
            iVar12 = 0;
            iVar13 = 0x110c;
            iVar5 = 0;
            do {
              if (*(int *)((int)local_160 + iVar12) == 1) {
                iVar2 = (**(code **)(*(int *)this + 0x128))
                                  (this,iVar5,this + iVar12 + 0x102c,auStack_164 + iVar12);
                if (iVar2 != 0) {
                  __android_log_print(5,DAT_0006e6e0 + 0x6e558,DAT_0006e6e4 + 0x6e56a,
                                      *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer",0x4c4
                                      ,iVar5);
                }
                setMetaNodeCaptureInputSize
                          (pcVar9,iVar5,*(uint *)((int)local_160 + iVar12 + 4),
                           *(uint *)((int)local_160 + iVar12 + 8),
                           *(uint *)((int)local_160 + iVar12 + 0xc),
                           *(uint *)((int)local_160 + iVar12 + 0x10));
                setMetaNodeCaptureOutputSize
                          (pcVar9,iVar5,*(uint *)((int)local_160 + iVar12 + 0x14),
                           *(uint *)((int)local_160 + iVar12 + 0x18),
                           *(uint *)((int)local_160 + iVar12 + 0x1c),
                           *(uint *)((int)local_160 + iVar12 + 0x20));
                setMetaNodeCaptureRequest(pcVar9,iVar5,*(int *)((int)local_160 + iVar12));
                setMetaNodeCaptureVideoID(pcVar9,iVar5,*(int *)(this + iVar13));
                iVar2 = *(int *)(this + 0x10f4);
              }
              iVar5 = iVar5 + 1;
              iVar13 = iVar13 + 0xc;
              iVar12 = iVar12 + 0x28;
            } while (iVar5 < iVar2 + -1);
          }
        }
      }
      piVar10 = *(int **)(this + 0x1a4);
      pcVar11 = *(code **)(*piVar10 + 0xc0);
      uVar3 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      iVar2 = (*pcVar11)(piVar10,(ExynosCameraBuffer *)local_9c,uVar3);
      pEVar1 = local_190;
      if (iVar2 < 0) {
        uVar3 = *(undefined4 *)(this + 0xfc0);
        iVar2 = DAT_0006e6b8 + 0x6e636;
        puVar6 = (undefined *)(DAT_0006e6b4 + 0x6e63a);
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0x84))(this);
        iVar2 = ExynosCameraFrame::setDstBufferState(pEVar1,uVar3,3,0);
        if (-1 < iVar2) {
          *(ExynosCameraFrame **)(this + local_9c[0] * 4 + 0x2b8) = local_190;
          *(undefined4 *)(this + 0x114c) = 5;
          *(int *)(this + 0xfb8) = *(int *)(this + 0xfb8) + 1;
          goto LAB_0006e2de;
        }
        uVar3 = *(undefined4 *)(this + 0xfc0);
        iVar2 = DAT_0006e6b0 + 0x6e64e;
        puVar6 = &UNK_0006e652 + DAT_0006e6ac;
      }
    }
    __android_log_print(6,puVar6,iVar2,uVar3,this + 0x1ac,"m_putBuffer");
  }
  else {
    uVar8 = *(undefined4 *)(this + 0xfc0);
    pcVar7 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_flagTryStop(%d)";
    uVar14 = 0x46d;
    iVar2 = 1;
    uVar3 = 3;
    iVar5 = DAT_0006e664 + 0x6e2da;
LAB_0006e2d8:
    __android_log_print(uVar3,iVar5,pcVar7,uVar8,this + 0x1ac,"m_putBuffer",uVar14,iVar2);
  }
LAB_0006e2de:
  iVar2 = **(int **)(DAT_0006e6dc + 0x6e2e8) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


