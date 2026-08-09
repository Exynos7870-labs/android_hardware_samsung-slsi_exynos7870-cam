/* Function: m_initFrameFactory   @   00086c6c */
/* Signature: undefined __thiscall m_initFrameFactory(ExynosCamera * this) */

/* android::ExynosCamera::m_initFrameFactory() */

void __thiscall android::ExynosCamera::m_initFrameFactory(ExynosCamera *this)

{
  ExynosCameraFrameFactory3aaIspM2M *this_00;
  undefined4 uVar1;
  ExynosCameraFrameFactoryFront *this_01;
  ExynosCameraFrameFactory3aaIspM2MTpu *this_02;
  ExynosCameraFrameFactory3aaIspOtf *this_03;
  ExynosCameraFrameFactory3aaIspOtfTpu *this_04;
  ExynosCameraFrameReprocessingFactory *pEVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ExynosCamera *pEVar7;
  char *pcVar8;
  timeval local_48;
  timeval tStack_40;
  ExynosCamera *local_38;
  int local_34;
  
  pEVar7 = this + 0x78;
  local_34 = **(int **)(DAT_00086e44 + 0x86c86);
  __android_log_print(4,DAT_00086e5c + 0x86c90,DAT_00086e60 + 0x86c92,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_initFrameFactory",0x266);
  uVar1 = 0;
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48.tv_sec = 0;
  local_38 = (ExynosCamera *)0x86e48;
  local_48.tv_usec = iVar6;
  tStack_40.tv_sec = iVar4;
  tStack_40.tv_usec = iVar5;
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(int *)(this + 0x18) = iVar6;
  *(int *)(this + 0x1c) = iVar4;
  *(int *)(this + 0x20) = iVar5;
  *(undefined4 *)(this + 4) = uVar1;
  *(int *)(this + 8) = iVar6;
  *(int *)(this + 0xc) = iVar4;
  *(int *)(this + 0x10) = iVar5;
  this_00 = operator_new(0x55ce4);
  uVar1 = ExynosCameraFrameFactory3aaIspM2M::ExynosCameraFrameFactory3aaIspM2M
                    (this_00,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  iVar6 = *(int *)(this + 0x6c);
  *(undefined4 *)(this + 4) = uVar1;
  this_01 = operator_new(0x55ce4);
  if (iVar6 == 1) {
    uVar1 = ExynosCameraFrameFactoryFront::ExynosCameraFrameFactoryFront
                      (this_01,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  }
  else {
    uVar1 = ExynosCameraFrameFactory3aaIspM2M::ExynosCameraFrameFactory3aaIspM2M
                      ((ExynosCameraFrameFactory3aaIspM2M *)this_01,*(int *)(this + 0x68),
                       *(ExynosCamera1Parameters **)(this + 0x2c));
  }
  *(undefined4 *)(this + 0x1c) = uVar1;
  this_02 = operator_new(0x55ce4);
  uVar1 = ExynosCameraFrameFactory3aaIspM2MTpu::ExynosCameraFrameFactory3aaIspM2MTpu
                    (this_02,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  *(undefined4 *)(this + 8) = uVar1;
  this_03 = operator_new(0x55ce4);
  uVar1 = ExynosCameraFrameFactory3aaIspOtf::ExynosCameraFrameFactory3aaIspOtf
                    (this_03,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  *(undefined4 *)(this + 0xc) = uVar1;
  this_04 = operator_new(0x55ce4);
  uVar1 = ExynosCameraFrameFactory3aaIspOtfTpu::ExynosCameraFrameFactory3aaIspOtfTpu
                    (this_04,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  *(undefined4 *)(this + 0x10) = uVar1;
  pEVar2 = operator_new(0x55ce8);
  uVar1 = ExynosCameraFrameReprocessingFactory::ExynosCameraFrameReprocessingFactory
                    (pEVar2,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  *(undefined4 *)(this + 0x20) = uVar1;
  pEVar2 = operator_new(0x55ce8);
  ExynosCameraFrameReprocessingFactory::ExynosCameraFrameReprocessingFactory
            (pEVar2,*(int *)(this + 0x68),*(ExynosCamera1Parameters **)(this + 0x2c));
  *(int *)pEVar2 = *(int *)(DAT_00086e68 + 0x86d7a) + 8;
  __strncpy_chk2(pEVar2 + 8,"ReprocessingFactoryNV21",0xff,0x100,0x18);
  *(ExynosCameraFrameReprocessingFactory **)(this + 0x24) = pEVar2;
  iVar6 = 1;
  do {
    piVar3 = *(int **)(this + iVar6 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined4 *)(this + 0x348));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xb);
  pcVar8 = "m_initFrameFactory";
  uVar1 = 0x299;
  __android_log_print(4,DAT_00086e84 + 0x86db6,DAT_00086e88 + 0x86dbc,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_initFrameFactory",0x299);
  iVar6 = *(int *)(DAT_00086e8c + 0x86dca) + 8;
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  if (local_38 == (ExynosCamera *)0x0) {
    iVar4 = DAT_00086e98 + 0x86e1c;
    iVar5 = DAT_00086e9c + 0x86e1e;
  }
  else {
    iVar4 = DAT_00086e90 + 0x86e12;
    iVar5 = DAT_00086e94 + 0x86e14;
    pEVar7 = local_38;
  }
  __android_log_print(3,iVar4,iVar5,
                      (tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                      (tStack_40.tv_usec / 1000 - local_48.tv_usec / 1000),pEVar7,pcVar8,uVar1,iVar6
                     );
  iVar6 = **(int **)(DAT_00086ea0 + 0x86e2a) - local_34;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


