/* Function: m_constructReprocessingPipes   @   000b3fd4 */
/* Signature: undefined __thiscall m_constructReprocessingPipes(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::m_constructReprocessingPipes() */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::m_constructReprocessingPipes
          (ExynosCamera3FrameReprocessingFactory *this)

{
  ExynosCamera3FrameReprocessingFactory *pEVar1;
  ExynosCameraMCPipe *pEVar2;
  int *piVar3;
  ExynosCameraPipeGSC *pEVar4;
  ExynosCameraPipeJpeg *this_00;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  pEVar1 = this + 8;
  __android_log_print(4,DAT_000b4278 + 0xb3ffa,DAT_000b427c + 0xb3ffe,*(undefined4 *)(this + 4),
                      pEVar1,DAT_000b4274 + 0xb3ff0,0x3ee);
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x4be48),
                             (bool)this[0x4be9b],(ExynosCameraDeviceInfo *)(this + 0x4fe8));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x10c) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xc9);
  (**(code **)(**(int **)(this + 0x10c) + 0x90))(*(int **)(this + 0x10c),"PIPE_3AA_REPROCESSING");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x4be48),
                             (bool)this[0x4be9b],(ExynosCameraDeviceInfo *)(this + 0xea98));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x118) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xcc);
  (**(code **)(**(int **)(this + 0x118) + 0x90))(*(int **)(this + 0x118),"PIPE_ISP_REPROCESSING");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x4be48),
                             (bool)this[0x4be9b],(ExynosCameraDeviceInfo *)(this + 0x18548));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x124) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xcf);
  (**(code **)(**(int **)(this + 0x124) + 0x90))(*(int **)(this + 0x124),"PIPE_MCSC_REPROCESSING");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x4be48),(bool)this[0x4be9b],(int *)(this + 0x740))
  ;
  iVar7 = *(int *)(DAT_000b42c8 + 0xb4116) + 0x180;
  iVar10 = *(int *)(DAT_000b42c8 + 0xb4116) + 0xc;
  *(int *)(pEVar4 + 0x10) = iVar7;
  *(int *)pEVar4 = iVar10;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x740));
  iVar6 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x144) = pEVar4 + iVar6;
  (**(code **)(*(int *)(pEVar4 + iVar6) + 0x80))(pEVar4 + iVar6,0xd7);
  (**(code **)(**(int **)(this + 0x144) + 0x90))(*(int **)(this + 0x144),"PIPE_GSC_REPROCESSING");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x4be48),(bool)this[0x4be9b],(int *)(this + 0x808))
  ;
  *(int *)(pEVar4 + 0x10) = iVar7;
  *(int *)pEVar4 = iVar10;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x808));
  iVar6 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x14c) = pEVar4 + iVar6;
  (**(code **)(*(int *)(pEVar4 + iVar6) + 0x80))(pEVar4 + iVar6,0xd9);
  (**(code **)(**(int **)(this + 0x14c) + 0x90))(*(int **)(this + 0x14c),"PIPE_GSC_REPROCESSING3");
  if ((this[0x4beb1] == (ExynosCamera3FrameReprocessingFactory)0x0) ||
     (iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera3Parameters **)(this + 0x4be48)), iVar6 == 1)) {
    this_00 = operator_new(0x1560);
    piVar3 = (int *)ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
                              (this_00,*(int *)(this + 4),
                               *(ExynosCameraParameters **)(this + 0x4be48),(bool)this[0x4be9b],
                               (int *)(this + 0x86c));
    iVar7 = *(int *)(*piVar3 + -0xc);
    iVar6 = (int)piVar3 + iVar7;
    *(int *)(this + 0x150) = iVar6;
    (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xda);
    (**(code **)(**(int **)(this + 0x150) + 0x90))(*(int **)(this + 0x150),"PIPE_JPEG_REPROCESSING")
    ;
  }
  __android_log_print(4,DAT_000b4318 + 0xb421a,DAT_000b431c + 0xb421e,*(undefined4 *)(this + 4),
                      pEVar1,DAT_000b4314 + 0xb4214,0x419);
  iVar6 = 0;
  iVar10 = DAT_000b4320 + 0xb423c;
  iVar9 = DAT_000b4324 + 0xb423e;
  iVar7 = DAT_000b4328 + 0xb4240;
  do {
    if (*(int **)(this + iVar6 * 4 + 0x108) != (int *)0x0) {
      uVar8 = *(undefined4 *)(this + 4);
      uVar5 = (**(code **)(**(int **)(this + iVar6 * 4 + 0x108) + 0x84))();
      __android_log_print(4,iVar9,iVar7,uVar8,pEVar1,iVar10,0x41c,iVar6,uVar5);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x17);
  return 0;
}


