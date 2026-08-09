/* Function: m_constructReprocessingPipes   @   000a54c0 */
/* Signature: undefined __thiscall m_constructReprocessingPipes(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::m_constructReprocessingPipes() */

undefined4 __thiscall
android::ExynosCameraFrameReprocessingFactory::m_constructReprocessingPipes
          (ExynosCameraFrameReprocessingFactory *this)

{
  ExynosCameraFrameReprocessingFactory *pEVar1;
  ExynosCameraMCPipe *pEVar2;
  int *piVar3;
  ExynosCameraPipeGSC *pEVar4;
  ExynosCameraPipeSTK_PICTURE *this_00;
  ExynosCameraPipeJpeg *this_01;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  pEVar1 = this + 8;
  __android_log_print(4,DAT_000a57a8 + 0xa54e6,DAT_000a57ac + 0xa54ea,*(undefined4 *)(this + 4),
                      pEVar1,DAT_000a57a4 + 0xa54dc,0x41b);
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88),
                             (bool)this[0x55cdb],(ExynosCameraDeviceInfo *)(this + 0x5378));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x10c) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xc9);
  (**(code **)(**(int **)(this + 0x10c) + 0x90))(*(int **)(this + 0x10c),"PIPE_3AA_REPROCESSING");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88),
                             (bool)this[0x55cdb],(ExynosCameraDeviceInfo *)(this + 0xee28));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x118) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xcc);
  (**(code **)(**(int **)(this + 0x118) + 0x90))(*(int **)(this + 0x118),"PIPE_ISP_REPROCESSING");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88),
                             (bool)this[0x55cdb],(ExynosCameraDeviceInfo *)(this + 0x188d8));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x124) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xcf);
  (**(code **)(**(int **)(this + 0x124) + 0x90))(*(int **)(this + 0x124),"PIPE_MCSC_REPROCESSING");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x55c88),(bool)this[0x55cdb],(int *)(this + 0x74c))
  ;
  iVar7 = *(int *)(DAT_000a57f8 + 0xa5602) + 0x180;
  iVar10 = *(int *)(DAT_000a57f8 + 0xa5602) + 0xc;
  *(int *)(pEVar4 + 0x10) = iVar7;
  *(int *)pEVar4 = iVar10;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x74c));
  iVar6 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x144) = pEVar4 + iVar6;
  (**(code **)(*(int *)(pEVar4 + iVar6) + 0x80))(pEVar4 + iVar6,0xd7);
  (**(code **)(**(int **)(this + 0x144) + 0x90))(*(int **)(this + 0x144),"PIPE_GSC_REPROCESSING");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x55c88),(bool)this[0x55cdb],(int *)(this + 0x814))
  ;
  *(int *)(pEVar4 + 0x10) = iVar7;
  *(int *)pEVar4 = iVar10;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x814));
  iVar6 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x14c) = pEVar4 + iVar6;
  (**(code **)(*(int *)(pEVar4 + iVar6) + 0x80))(pEVar4 + iVar6,0xd9);
  (**(code **)(**(int **)(this + 0x14c) + 0x90))(*(int **)(this + 0x14c),"PIPE_GSC_REPROCESSING3");
  this_00 = operator_new(0x9018);
  piVar3 = (int *)ExynosCameraPipeSTK_PICTURE::ExynosCameraPipeSTK_PICTURE
                            (this_00,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88)
                             ,true,(int *)(this + 0xb34));
  iVar7 = *(int *)(*piVar3 + -0xc);
  iVar6 = (int)piVar3 + iVar7;
  *(int *)(this + 0x16c) = iVar6;
  (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0x19);
  (**(code **)(**(int **)(this + 0x16c) + 0x90))(*(int **)(this + 0x16c),"PIPE_STK_PICTURE");
  if ((this[0x55ce4] == (ExynosCameraFrameReprocessingFactory)0x0) ||
     (iVar6 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                        (*(ExynosCamera1Parameters **)(this + 0x55c88)), iVar6 == 1)) {
    this_01 = operator_new(0x1560);
    piVar3 = (int *)ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
                              (this_01,*(int *)(this + 4),
                               *(ExynosCameraParameters **)(this + 0x55c88),(bool)this[0x55cdb],
                               (int *)(this + 0x878));
    iVar7 = *(int *)(*piVar3 + -0xc);
    iVar6 = (int)piVar3 + iVar7;
    *(int *)(this + 0x150) = iVar6;
    (**(code **)(*(int *)((int)piVar3 + iVar7) + 0x80))(iVar6,0xda);
    (**(code **)(**(int **)(this + 0x150) + 0x90))(*(int **)(this + 0x150),DAT_000a5840 + 0xa5732);
  }
  __android_log_print(4,DAT_000a5848 + 0xa574a,DAT_000a584c + 0xa574e,*(undefined4 *)(this + 4),
                      pEVar1,DAT_000a5844 + 0xa5744,0x44c);
  iVar6 = 0;
  iVar10 = DAT_000a5850 + 0xa576c;
  iVar9 = DAT_000a5854 + 0xa576e;
  iVar7 = DAT_000a5858 + 0xa5770;
  do {
    if (*(int **)(this + iVar6 * 4 + 0x108) != (int *)0x0) {
      uVar8 = *(undefined4 *)(this + 4);
      uVar5 = (**(code **)(**(int **)(this + iVar6 * 4 + 0x108) + 0x84))();
      __android_log_print(4,iVar9,iVar7,uVar8,pEVar1,iVar10,0x44f,iVar6,uVar5);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x1a);
  return 0;
}


