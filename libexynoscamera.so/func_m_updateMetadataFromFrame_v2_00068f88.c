/* Function: m_updateMetadataFromFrame_v2   @   00068f88 */
/* Signature: undefined __thiscall m_updateMetadataFromFrame_v2(ExynosCameraMCPipe * this, ExynosCameraFrame * param_1, ExynosCameraBuffer * param_2, int param_3) */

/* android::ExynosCameraMCPipe::m_updateMetadataFromFrame_v2(android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, int) */

void __thiscall
android::ExynosCameraMCPipe::m_updateMetadataFromFrame_v2
          (ExynosCameraMCPipe *this,ExynosCameraFrame *param_1,ExynosCameraBuffer *param_2,
          int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  ExynosCameraActivityControl *this_00;
  char *pcVar7;
  int iVar8;
  camera2_shot_ext *pcVar9;
  int local_61c;
  char acStack_618 [1280];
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
  int local_f0 [50];
  int local_28;
  
  iVar8 = 0;
  local_28 = **(int **)(DAT_00069334 + 0x68f9e);
  pcVar9 = *(camera2_shot_ext **)(param_2 + param_3 * 4 + 0x48);
  if (pcVar9 == (camera2_shot_ext *)0x0) goto LAB_000692e8;
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xa8))();
  local_61c = 0;
  do {
    __aeabi_memclr(acStack_618 + iVar8,0x100);
    iVar8 = iVar8 + 0x100;
  } while (iVar8 != 0x500);
  ExynosCameraFrame::getMetaData(param_1,pcVar9);
  uVar1 = (**(code **)(*(int *)this + 0x7c))(this);
  uVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe0))();
  if ((uVar1 % 100) % 0x1a == uVar2) {
LAB_0006905c:
    iVar8 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xd0))();
    if ((iVar8 != 1) &&
       (iVar8 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 8))
                          (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),pcVar9), iVar8 != 0))
    {
      __android_log_print(6,DAT_00069358 + 0x690b4,DAT_0006935c + 0x690b2,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,
                          "m_updateMetadataFromFrame_v2",0xa1e);
      goto LAB_000692e8;
    }
    setMetaSetfile(pcVar9,*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x1148));
  }
  else {
    iVar8 = (**(code **)(*(int *)this + 0x7c))(this);
    iVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xe4))();
    if (iVar8 == iVar3) goto LAB_0006905c;
  }
  iVar8 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar8 + 0xfd0) == 0) {
    this_00 = *(ExynosCameraActivityControl **)(this + iVar8 + 0x6c);
    iVar8 = (**(code **)(*(int *)this + 0x7c))(this);
    ExynosCameraActivityControl::activityBeforeExecFunc(this_00,iVar8,param_2);
  }
  ExynosCameraFrame::getNodeGroupInfo(param_1,acStack_118,*(int *)(this + 0xdc0),&local_61c);
  __aeabi_memclr(pcVar9 + 4,0xf0);
  if (local_114 == 1) {
    iVar8 = (**(code **)(*(int *)this + 0x128))
                      (this,*(int *)(this + 0x1650) + 200,
                       this + *(int *)(*(int *)this + -0xc) + 0x1004,acStack_118);
    if (iVar8 != 0) {
      __android_log_print(5,DAT_00069360 + 0x6916c,DAT_00069364 + 0x6916a,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,
                          "m_updateMetadataFromFrame_v2",0xa50);
    }
    setMetaNodeLeaderInputSize(pcVar9,local_110,uStack_10c,uStack_108,local_104);
    setMetaNodeLeaderOutputSize(pcVar9,local_100,uStack_fc,uStack_f8,local_f4);
    ExynosCameraNodeRequest::setState((ExynosCameraNodeRequest *)pcVar9,local_114);
    setMetaNodeLeaderVideoID(pcVar9,*(int *)(this + 0xdc4));
  }
  if (5 < *(int *)(this + 0xdb8)) {
    uVar5 = (**(code **)(*(int *)this + 0x7c))(this);
                    /* WARNING: Subroutine does not return */
    __android_log_assert
              (0,DAT_00069368 + 0x69330,DAT_0006936c + 0x69332,"m_updateMetadataFromFrame_v2",0xa65,
               uVar5,5,*(undefined4 *)(this + 0xdb8));
  }
  iVar8 = 1;
  do {
    if (*(int *)(this + iVar8 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) != 0) {
      pcVar7 = acStack_618;
      iVar3 = -1;
      piVar6 = local_f0 + 1;
      do {
        if (piVar6[-1] == *(int *)(*(int *)(this + 0x1650) + iVar8 * 4) + -100) {
          uVar1 = (**(code **)(*(int *)this + 0x84))(this,iVar8);
          iVar3 = ExynosCameraFrame::getRequest(param_1,uVar1);
          *piVar6 = iVar3;
          strncpy(pcVar7,(char *)(*(int *)(this + 0x1650) + iVar8 * 0x100 + 200),0xff);
          break;
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 10;
        pcVar7 = pcVar7 + 0x100;
      } while (iVar3 < 4);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x19);
  if (0 < *(int *)(this + 0xdb8)) {
    iVar3 = 0;
    pcVar7 = acStack_618;
    iVar8 = 0;
    do {
      iVar4 = (**(code **)(*(int *)this + 0x128))
                        (this,pcVar7,this + iVar3 + *(int *)(*(int *)this + -0xc) + 0x102c,
                         (int)local_f0 + iVar3);
      if (iVar4 != 0) {
        __android_log_print(5,DAT_00069374 + 0x6927a,DAT_00069378 + 0x6927c,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,
                            "m_updateMetadataFromFrame_v2",0xa7f,iVar8);
      }
      setMetaNodeCaptureInputSize
                (pcVar9,iVar8,*(uint *)((int)local_f0 + iVar3 + 8),
                 *(uint *)((int)local_f0 + iVar3 + 0xc),*(uint *)((int)local_f0 + iVar3 + 0x10),
                 *(uint *)((int)local_f0 + iVar3 + 0x14));
      setMetaNodeCaptureOutputSize
                (pcVar9,iVar8,*(uint *)((int)local_f0 + iVar3 + 0x18),
                 *(uint *)((int)local_f0 + iVar3 + 0x1c),*(uint *)((int)local_f0 + iVar3 + 0x20),
                 *(uint *)((int)local_f0 + iVar3 + 0x24));
      setMetaNodeCaptureRequest(pcVar9,iVar8,*(int *)((int)local_f0 + iVar3 + 4));
      setMetaNodeCaptureVideoID(pcVar9,iVar8,*(int *)((int)local_f0 + iVar3));
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 0x100;
      iVar3 = iVar3 + 0x28;
    } while (iVar8 < *(int *)(this + 0xdb8));
  }
LAB_000692e8:
  iVar8 = **(int **)(DAT_00069370 + 0x692f2) - local_28;
  if (iVar8 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


