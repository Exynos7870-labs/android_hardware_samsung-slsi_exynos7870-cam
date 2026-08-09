/* Function: m_monitorThreadFunc   @   000aee3c */
/* Signature: undefined __thiscall m_monitorThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_monitorThreadFunc() */

void __thiscall android::ExynosCamera::m_monitorThreadFunc(ExynosCamera *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  ExynosCamera *pEVar9;
  int local_34;
  int *local_30;
  undefined1 auStack_2c [4];
  timeval tStack_28;
  int *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000af124 + 0xaee4a);
  getCameraId(this);
  iVar5 = -10000;
  local_34 = 0;
  do {
    if (this[0x9cd] != (ExynosCamera)0x0) {
      uVar7 = *(undefined4 *)(this + 0x68);
      pcVar4 = "[CAM_ID(%d)][%s]-INFO(%s[%d]): m_flagThreadStop(%d)";
      uVar1 = 0xd0d;
      uVar6 = 4;
      iVar5 = DAT_000af13c + 0xaefd4;
      goto LAB_000aeff0;
    }
    usleep(10000);
    iVar5 = iVar5 + 10000;
  } while (iVar5 < 190000);
  if (*(int *)(this + 0x30) == 0) {
    uVar7 = *(undefined4 *)(this + 0x68);
    uVar1 = 0xd16;
    iVar5 = DAT_000af1c4 + 0xaefee;
    pcVar4 = (char *)(DAT_000af1c8 + 0xaeff0);
    uVar6 = 5;
LAB_000aeff0:
    __android_log_print(uVar6,iVar5,pcVar4,uVar7,this + 0x78,"m_monitorThreadFunc",uVar1);
    goto LAB_000af10a;
  }
  iVar5 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  uVar7 = 4;
  uVar6 = 4;
  if (iVar5 == 1) {
    iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
    uVar6 = 1;
    if (iVar5 != 0) {
      uVar6 = 7;
    }
  }
  iVar5 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar5 != 0) {
    uVar7 = 1;
  }
  iVar5 = (**(code **)(**(int **)(this + 0x30) + 0xb0))(*(int **)(this + 0x30),uVar7);
  if ((iVar5 == 1) &&
     ((iVar5 = getCameraId(this), iVar5 != 1 ||
      (iVar5 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar5 == 0)))) {
    iVar5 = *(int *)(this + 0x9c8);
    if (iVar5 % 100 == 0) {
      uVar1 = m_getSyncLogId();
      __android_log_print(4,DAT_000af174 + 0xaef2c,"[CAM_ID(%d)][%s]-INFO(%s[%d]): @FIMC_IS_SYNC %d"
                          ,*(undefined4 *)(this + 0x68),this + 0x78,"m_monitorThreadFunc",0xd3b,
                          uVar1);
      (**(code **)(**(int **)(this + 0x30) + 0xc0))(*(int **)(this + 0x30),uVar7,uVar1);
      iVar5 = *(int *)(this + 0x9c8);
    }
    *(int *)(this + 0x9c8) = iVar5 + 1;
  }
  (**(code **)(**(int **)(this + 0x30) + 0xac))(*(int **)(this + 0x30),0x9a1039,&local_34,0);
  if (local_34 == 1) {
    __android_log_print(3,DAT_000af1bc + 0xaef82,DAT_000af1c0 + 0xaef84,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_monitorThreadFunc",0xd44,1);
    dump(this);
    iVar5 = getCameraId(this);
    if ((iVar5 == 1) &&
       (iVar5 = ExynosCamera1Parameters::getIntelligentMode
                          (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar5 == 1)) {
LAB_000af0f6:
      pcVar8 = *(code **)(this + 0x184);
      uVar7 = *(undefined4 *)(this + 0x194);
      uVar6 = 0x3e9;
    }
    else {
      pcVar8 = *(code **)(this + 0x184);
      uVar7 = *(undefined4 *)(this + 0x194);
      uVar6 = 0x3ea;
    }
    (*pcVar8)(1,uVar6,0,uVar7);
  }
  else {
    (**(code **)(**(int **)(this + 0x30) + 0x70))(*(int **)(this + 0x30),&local_20,uVar6);
    (**(code **)(**(int **)(this + 0x30) + 0x78))(*(int **)(this + 0x30),&local_30,uVar6);
    iVar5 = ExynosCamera1Parameters::getSamsungCamera(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar5 == 1) {
      iVar5 = *local_30;
      iVar3 = *local_20;
      if ((iVar3 == -0x3e9) || (10 < iVar5)) {
        pEVar9 = this + 0x78;
        __android_log_print(3,DAT_000af1a8 + 0xaf06e,DAT_000af1ac + 0xaf070,
                            *(undefined4 *)(this + 0x68),pEVar9,"m_monitorThreadFunc",0xd6f,iVar3,
                            iVar5);
        dump(this);
        (**(code **)(**(int **)(this + 0x30) + 0xbc))(*(int **)(this + 0x30),uVar6,0);
        if ((this[0x56] != (ExynosCamera)0x0) &&
           (((iVar2 = ExynosCamera1Parameters::msgTypeEnabled
                                (*(ExynosCamera1Parameters **)(this + 0x2c),0x20), iVar2 == 1 &&
             (*(int *)(this + 0x374) != 0)) && (*(int *)(this + 0x194) != 0)))) {
          iVar2 = DAT_000af1b0 + 0xaf0b6;
          __android_log_print(3,iVar2,DAT_000af1b4 + 0xaf0bc,*(undefined4 *)(this + 0x68),pEVar9,
                              "m_monitorThreadFunc",0xd7b,iVar3,iVar5);
          (**(code **)(this + 0x18c))
                    (0,0,0x21,*(undefined4 *)(this + 0x374),0,*(undefined4 *)(this + 0x194));
          __android_log_print(3,iVar2,DAT_000af1b8 + 0xaf0f0,*(undefined4 *)(this + 0x68),pEVar9,
                              "m_monitorThreadFunc",0xd84);
        }
        goto LAB_000af0f6;
      }
    }
    gettimeofday(&tStack_28,(__timezone_ptr_t)0x0);
    (**(code **)(**(int **)(this + 0x30) + 0x74))(*(int **)(this + 0x30),auStack_2c,uVar6);
    (**(code **)(**(int **)(this + 0x30) + 0x7c))(*(int **)(this + 0x30),uVar6);
  }
LAB_000af10a:
  iVar5 = **(int **)(DAT_000af1cc + 0xaf112) - local_1c;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


