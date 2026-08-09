/* Function: m_mainThreadFunc   @   0007152c */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipeFlite * this) */

/* android::ExynosCameraPipeFlite::m_mainThreadFunc() */

undefined4 __thiscall android::ExynosCameraPipeFlite::m_mainThreadFunc(ExynosCameraPipeFlite *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ExynosCameraPipeFlite *pEVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  if (this[*(int *)(*(int *)this + -0xc) + 0xfd6] == (ExynosCameraPipeFlite)0x0) {
    uVar2 = (**(code **)(*(int *)this + 0x1c))(this);
    iVar3 = *(int *)(*(int *)this + -0xc);
    if (this[iVar3 + 0xfd6] == (ExynosCameraPipeFlite)0x0) {
      if (0x7fffffff < uVar2) {
        __android_log_print(6,DAT_000717c8 + 0x715ac,"[CAM_ID(%d)][%s]-ERR(%s):m_getBuffer fail",
                            *(undefined4 *)(this + iVar3 + 0xfc0),this + iVar3 + 0x1ac,
                            "m_mainThreadFunc");
      }
      iVar3 = *(int *)(this + 4);
      if (0 < iVar3) {
        iVar9 = 0;
        iVar6 = DAT_000717f8 + 0x715ca;
        iVar7 = DAT_000717fc + 0x715cc;
        iVar8 = DAT_00071800 + 0x715ce;
        do {
          uVar1 = 0x1a7;
          __android_log_print(6,iVar6,iVar7,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_mainThreadFunc",0x1a7,
                              iVar3);
          uVar2 = (**(code **)(*(int *)this + 0x1c))(this);
          if (0x7fffffff < uVar2) {
            __android_log_print(6,iVar8,"[CAM_ID(%d)][%s]-ERR(%s):m_getBuffer fail",
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_mainThreadFunc",
                                uVar1,iVar3);
          }
          uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0xf4))
                            (this + *(int *)(*(int *)this + -0xc));
          iVar5 = *(int *)(*(int *)this + -0xc);
          if (this[iVar5 + 0xfd6] != (ExynosCameraPipeFlite)0x0) {
            uVar1 = *(undefined4 *)(this + iVar5 + 0xfc0);
            pEVar4 = this + iVar5 + 0x1ac;
            uVar10 = 0x1b0;
            iVar3 = DAT_00071804 + 0x71732;
            goto LAB_0007157e;
          }
          if (0x7fffffff < uVar2) {
            if (uVar2 == 0xffffff92) goto LAB_0007154a;
            __android_log_print(6,DAT_00071820 + 0x71660,DAT_00071824 + 0x71658,
                                *(undefined4 *)(this + iVar5 + 0xfc0),this + iVar5 + 0x1ac,
                                "m_mainThreadFunc",uVar1,iVar3);
          }
          iVar3 = *(int *)(this + 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar3);
      }
      *(undefined4 *)(this + 4) = 0;
      pEVar4 = this + *(int *)(*(int *)this + -0xc);
      if (*(uint *)(pEVar4 + 0xfb8) < 2) {
        iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          (*(ExynosCameraList<unsigned_int> **)(pEVar4 + 0x2ac));
        iVar3 = iVar3 + 1;
        iVar6 = DAT_00071818 + 0x71696;
        iVar7 = DAT_0007181c + 0x71698;
        while( true ) {
          uVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0xf4))
                            (this + *(int *)(*(int *)this + -0xc));
          iVar8 = *(int *)(*(int *)this + -0xc);
          if (this[iVar8 + 0xfd6] != (ExynosCameraPipeFlite)0x0) break;
          if (0x7fffffff < uVar2) {
            if (uVar2 == 0xffffff92) goto LAB_0007154a;
            __android_log_print(6,iVar6,iVar7,*(undefined4 *)(this + iVar8 + 0xfc0),
                                this + iVar8 + 0x1ac,"m_mainThreadFunc");
          }
          iVar3 = iVar3 + -1;
          if (iVar3 < 2) {
            return 1;
          }
        }
        uVar1 = *(undefined4 *)(this + iVar8 + 0xfc0);
        pEVar4 = this + iVar8 + 0x1ac;
        uVar10 = 0x1c2;
        iVar3 = DAT_00071814 + 0x7174e;
      }
      else {
        uVar2 = (**(code **)(*(int *)pEVar4 + 0xf4))();
        iVar3 = *(int *)(*(int *)this + -0xc);
        if (this[iVar3 + 0xfd6] == (ExynosCameraPipeFlite)0x0) {
          if (uVar2 < 0x80000000) {
            return 1;
          }
          if (uVar2 == 0xffffff92) {
            return 1;
          }
          __android_log_print(6,DAT_0007180c + 0x71776,DAT_00071810 + 0x71778,
                              *(undefined4 *)(this + iVar3 + 0xfc0),this + iVar3 + 0x1ac,
                              "m_mainThreadFunc");
          goto LAB_0007154a;
        }
        uVar1 = *(undefined4 *)(this + iVar3 + 0xfc0);
        pEVar4 = this + iVar3 + 0x1ac;
        uVar10 = 0x1d0;
        iVar3 = DAT_00071808 + 0x71716;
      }
    }
    else {
      uVar1 = *(undefined4 *)(this + iVar3 + 0xfc0);
      pEVar4 = this + iVar3 + 0x1ac;
      uVar10 = 0x19d;
      iVar3 = DAT_00071790 + 0x71580;
    }
LAB_0007157e:
    __android_log_print(3,iVar3,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_flagTryStop(%d)",uVar1,pEVar4,
                        "m_mainThreadFunc",uVar10,1);
    uVar1 = 0;
  }
  else {
    usleep(5000);
LAB_0007154a:
    uVar1 = 1;
  }
  return uVar1;
}


