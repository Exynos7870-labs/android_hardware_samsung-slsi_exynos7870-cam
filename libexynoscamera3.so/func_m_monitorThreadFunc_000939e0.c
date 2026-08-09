/* Function: m_monitorThreadFunc   @   000939e0 */
/* Signature: undefined __thiscall m_monitorThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_monitorThreadFunc() */

void __thiscall android::ExynosCamera3::m_monitorThreadFunc(ExynosCamera3 *this)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_3c;
  int *local_38;
  undefined1 auStack_34 [4];
  timeval tStack_30;
  int *local_28;
  int local_24;
  
  iVar3 = -10000;
  local_24 = **(int **)(DAT_00093ce8 + 0x939f6);
  local_3c = 0;
  do {
    if (this[0x1c6] != (ExynosCamera3)0x0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      pcVar1 = "m_monitorThreadFunc";
      pcVar2 = "[CAM_ID(%d)][%s]-INFO(%s[%d]):m_flushFlag(%d)";
      uVar6 = 0x2238;
      uVar7 = 4;
      iVar3 = DAT_00093d00 + 0x93a50;
      goto LAB_00093c12;
    }
    usleep(10000);
    iVar3 = iVar3 + 10000;
  } while (iVar3 < 190000);
  iVar3 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
  if (iVar3 == 0) {
    uVar7 = 0x65;
    if (*(int *)(this + 0x88) == 0) {
      uVar7 = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = 100;
    }
  }
  else {
    uVar7 = 1;
    uVar5 = 0;
  }
  piVar4 = *(int **)(this + 0x24);
  if (piVar4 == (int *)0x0) {
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_00093db0 + 0x93a9c;
    uVar6 = 0x2248;
    pcVar2 = (char *)(DAT_00093db4 + 0x93aa0);
LAB_00093abc:
    pcVar1 = "m_monitorThreadFunc";
    uVar7 = 6;
  }
  else {
    iVar3 = (**(code **)(*piVar4 + 0xb8))(piVar4,uVar7);
    if (iVar3 == 0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar6 = 0x224d;
      iVar3 = DAT_00093d34 + 0x93abc;
      pcVar2 = (char *)(DAT_00093d38 + 0x93abe);
      goto LAB_00093abc;
    }
    iVar3 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar3 == 0) {
      uVar6 = 0x65;
      if (*(int *)(this + 0x88) == 0) {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 1;
    }
    iVar3 = (**(code **)(*piVar4 + 0xb8))(piVar4,uVar6);
    if ((iVar3 == 1) &&
       ((*(int *)(this + 0x88) != 1 ||
        (iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x10c))(), iVar3 == 0)))) {
      iVar3 = *(int *)(this + 0x1cc);
      if (iVar3 % 100 == 0) {
        iVar3 = **(int **)(DAT_00093d3c + 0x93b1c) + 1;
        **(int **)(DAT_00093d3c + 0x93b1c) = iVar3;
        __android_log_print(4,DAT_00093d40 + 0x93b42,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]):@FIMC_IS_SYNC %d",
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_monitorThreadFunc",0x225d,
                            iVar3);
        (**(code **)(*piVar4 + 0xc0))(piVar4,uVar6,iVar3);
        iVar3 = *(int *)(this + 0x1cc);
      }
      *(int *)(this + 0x1cc) = iVar3 + 1;
    }
    (**(code **)(*piVar4 + 0xb4))(piVar4,0x9a1039,&local_3c,uVar5);
    if (local_3c == 1) {
      iVar3 = DAT_00093da0 + 0x93b94;
      __android_log_print(6,iVar3,DAT_00093da4 + 0x93b9e,*(undefined4 *)(this + 0x88),this + 0x8c,
                          "m_monitorThreadFunc",0x2266,1);
      uVar5 = *(undefined4 *)(this + 0x88);
      pcVar2 = (char *)(DAT_00093dac + 0x93bb2);
      pcVar1 = (char *)(DAT_00093da8 + 0x93bb6);
LAB_00093c0e:
      uVar6 = 0x82c;
      uVar7 = 3;
    }
    else {
      (**(code **)(*piVar4 + 0xb4))(piVar4,0x9a1039,&local_3c,uVar5);
      if (local_3c == 1) {
        iVar3 = DAT_00093d90 + 0x93bea;
        __android_log_print(6,iVar3,DAT_00093d94 + 0x93bf4,*(undefined4 *)(this + 0x88),this + 0x8c,
                            "m_monitorThreadFunc",0x2278,1);
        uVar5 = *(undefined4 *)(this + 0x88);
        pcVar1 = (char *)(DAT_00093d98 + 0x93c0a);
        pcVar2 = (char *)(DAT_00093d9c + 0x93c10);
        goto LAB_00093c0e;
      }
      (**(code **)(*piVar4 + 0x78))(piVar4,&local_28,uVar7);
      (**(code **)(*piVar4 + 0x80))(piVar4,&local_38,uVar7);
      iVar3 = *local_28;
      if ((iVar3 != -0x3e9) && (*local_38 < 0x15)) {
        gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
        (**(code **)(*piVar4 + 0x7c))(piVar4,auStack_34,uVar7);
        (**(code **)(*piVar4 + 0x84))(piVar4,uVar7);
        uVar7 = 1;
        goto LAB_00093c18;
      }
      __android_log_print(6,DAT_00093d74 + 0x93c80,DAT_00093d78 + 0x93c76,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_monitorThreadFunc",0x228a,
                          iVar3);
      if (0x14 < *local_38) {
        __android_log_print(6,DAT_00093d7c + 0x93c9a,DAT_00093d80 + 0x93ca0,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_monitorThreadFunc",0x228c,
                            iVar3);
      }
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar6 = 0x82c;
      pcVar1 = (char *)(DAT_00093d84 + 0x93cba);
      iVar3 = DAT_00093d88 + 0x93cc0;
      pcVar2 = (char *)(DAT_00093d8c + 0x93cc2);
      uVar7 = 3;
    }
  }
LAB_00093c12:
  __android_log_print(uVar7,iVar3,pcVar2,uVar5,this + 0x8c,pcVar1,uVar6);
  uVar7 = 0;
LAB_00093c18:
  if (**(int **)(DAT_00093db8 + 0x93c20) != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


