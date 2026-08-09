/* Function: m_putBuffer   @   0006e438 */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_putBuffer() */

void __thiscall android::ExynosCameraPipe::m_putBuffer(ExynosCameraPipe *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  camera2_shot_ext *pcVar8;
  int *piVar9;
  ExynosCameraActivityControl *this_00;
  code *pcVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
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
  
  local_28 = **(int **)(DAT_0006e7d4 + 0x6e448);
  local_190 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac),&local_190);
  pEVar1 = local_190;
  if (this[0xfd6] == (ExynosCameraPipe)0x0) {
    if (iVar2 < 0) {
      uVar3 = *(undefined4 *)(this + 0xfc0);
      if (iVar2 == -0x6e) {
        __android_log_print(5,DAT_0006e854 + 0x6e53a,DAT_0006e858 + 0x6e536,uVar3,this + 0x1ac,
                            "m_putBuffer");
        (**(code **)(**(int **)(this + 0x1a4) + 0xd4))();
        goto LAB_0006e48e;
      }
      iVar5 = DAT_0006e850 + 0x6e57c;
      iVar2 = DAT_0006e84c + 0x6e580;
    }
    else {
      if (local_190 == (ExynosCameraFrame *)0x0) {
        __android_log_print(6,DAT_0006e844 + 0x6e568,DAT_0006e848 + 0x6e562,
                            *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer");
        goto LAB_0006e48e;
      }
      uVar4 = (**(code **)(*(int *)this + 0x84))(this);
      iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_9c,0);
      if (iVar2 < 0) {
        uVar7 = *(undefined4 *)(this + 0xfc0);
        uVar13 = 0x48f;
        uVar3 = 6;
        iVar5 = DAT_0006e83c + 0x6e5a6;
        pcVar6 = (char *)(DAT_0006e840 + 0x6e5a8);
        goto LAB_0006e488;
      }
      if (*(int *)(this + local_9c[0] * 4 + 0x2b8) != 0) {
        uVar7 = *(undefined4 *)(this + 0xfc0);
        uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_190);
        __android_log_print(6,DAT_0006e81c + 0x6e504,DAT_0006e820 + 0x6e506,uVar7,this + 0x1ac,
                            "m_putBuffer",local_9c[0],uVar3);
        (**(code **)(*(int *)this + 300))(this);
        goto LAB_0006e48e;
      }
      iVar2 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      pcVar8 = (camera2_shot_ext *)auStack_54[iVar2];
      if (pcVar8 != (camera2_shot_ext *)0x0) {
        ExynosCameraFrame::getMetaData(local_190,pcVar8);
        iVar2 = (**(code **)(**(int **)(this + 4) + 0xd0))();
        if (iVar2 != 1) {
          (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),pcVar8);
        }
        this_00 = *(ExynosCameraActivityControl **)(this + 0x6c);
        iVar2 = (**(code **)(*(int *)this + 0x84))(this);
        ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar2,local_9c);
        if (*(int *)(this + 0x10f8) == 1) {
          __aeabi_memclr(pcVar8 + 4,0xf0);
          ExynosCameraFrame::getNodeGroupInfo(local_190,acStack_18c,*(int *)(this + 0x10fc));
          if (local_188 == 1) {
            pcVar10 = *(code **)(*(int *)this + 0x124);
            uVar3 = (**(code **)(**(int **)(this + 0x1a4) + 0x38))();
            iVar2 = (*pcVar10)(this,uVar3,this + 0x1004,acStack_18c);
            if (iVar2 != 0) {
              __android_log_print(5,DAT_0006e824 + 0x6e654,DAT_0006e828 + 0x6e656,
                                  *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer",0x4ad);
            }
            setMetaNodeLeaderInputSize(pcVar8,local_184,uStack_180,uStack_17c,local_178);
            setMetaNodeLeaderOutputSize(pcVar8,local_174,uStack_170,uStack_16c,local_168);
            ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar8,local_188);
            setMetaNodeLeaderVideoID(pcVar8,*(int *)(this + 0x1100));
          }
          iVar2 = *(int *)(this + 0x10f4);
          if (1 < iVar2) {
            iVar11 = 0;
            iVar12 = 0x110c;
            iVar5 = 0;
            do {
              if (*(int *)((int)local_160 + iVar11) == 1) {
                iVar2 = (**(code **)(*(int *)this + 0x128))
                                  (this,iVar5,this + iVar11 + 0x102c,auStack_164 + iVar11);
                if (iVar2 != 0) {
                  __android_log_print(5,DAT_0006e860 + 0x6e6e2,DAT_0006e864 + 0x6e6f4,
                                      *(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_putBuffer",0x4c4
                                      ,iVar5);
                }
                setMetaNodeCaptureInputSize
                          (pcVar8,iVar5,*(uint *)((int)local_160 + iVar11 + 4),
                           *(uint *)((int)local_160 + iVar11 + 8),
                           *(uint *)((int)local_160 + iVar11 + 0xc),
                           *(uint *)((int)local_160 + iVar11 + 0x10));
                setMetaNodeCaptureOutputSize
                          (pcVar8,iVar5,*(uint *)((int)local_160 + iVar11 + 0x14),
                           *(uint *)((int)local_160 + iVar11 + 0x18),
                           *(uint *)((int)local_160 + iVar11 + 0x1c),
                           *(uint *)((int)local_160 + iVar11 + 0x20));
                setMetaNodeCaptureRequest(pcVar8,iVar5,*(int *)((int)local_160 + iVar11));
                setMetaNodeCaptureVideoID(pcVar8,iVar5,*(int *)(this + iVar12));
                iVar2 = *(int *)(this + 0x10f4);
              }
              iVar5 = iVar5 + 1;
              iVar12 = iVar12 + 0xc;
              iVar11 = iVar11 + 0x28;
            } while (iVar5 < iVar2 + -1);
          }
        }
      }
      piVar9 = *(int **)(this + 0x1a4);
      pcVar10 = *(code **)(*piVar9 + 0xc0);
      uVar3 = ExynosCameraBuffer::getMetaPlaneIndex((ExynosCameraBuffer *)local_9c);
      iVar2 = (*pcVar10)(piVar9,(ExynosCameraBuffer *)local_9c,uVar3);
      pEVar1 = local_190;
      if (iVar2 < 0) {
        uVar3 = *(undefined4 *)(this + 0xfc0);
        iVar5 = DAT_0006e838 + 0x6e7b8;
        iVar2 = DAT_0006e834 + 0x6e7bc;
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0x84))(this);
        iVar2 = ExynosCameraFrame::setDstBufferState(pEVar1,uVar3,3,0);
        if (-1 < iVar2) {
          *(ExynosCameraFrame **)(this + local_9c[0] * 4 + 0x2b8) = local_190;
          *(int *)(this + 0xfb8) = *(int *)(this + 0xfb8) + 1;
          goto LAB_0006e48e;
        }
        uVar3 = *(undefined4 *)(this + 0xfc0);
        iVar5 = DAT_0006e830 + 0x6e7d0;
        iVar2 = (int)&DAT_0006e7d4 + DAT_0006e82c;
      }
    }
    __android_log_print(6,iVar2,iVar5,uVar3,this + 0x1ac,"m_putBuffer");
  }
  else {
    uVar7 = *(undefined4 *)(this + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_flagTryStop(%d)";
    uVar13 = 0x46d;
    iVar2 = 1;
    uVar3 = 3;
    iVar5 = DAT_0006e7e4 + 0x6e48a;
LAB_0006e488:
    __android_log_print(uVar3,iVar5,pcVar6,uVar7,this + 0x1ac,"m_putBuffer",uVar13,iVar2);
  }
LAB_0006e48e:
  iVar2 = **(int **)(DAT_0006e85c + 0x6e498) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


