/* Function: m_setNodeInfo   @   0006ef9c */
/* Signature: undefined __stdcall m_setNodeInfo(ExynosCameraNode * param_1, ExynosCameraPipeInfo * param_2, int param_3, YUV_RANGE param_4, bool param_5) */

/* android::ExynosCameraPipe::m_setNodeInfo(android::ExynosCameraNode*,
   android::ExynosCameraPipeInfo*, int, YUV_RANGE, bool) */

void android::ExynosCameraPipe::m_setNodeInfo
               (int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *local_54;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar9 = param_1 + 0x1ac;
  local_28 = **(int **)(DAT_0006f3cc + 0x6efb2);
  __android_log_print(3,DAT_0006f3e0 + 0x6efdc,DAT_0006f3e4 + 0x6efc4,
                      *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x5fe);
  if (param_2 == (int *)0x0) {
    uVar7 = *(undefined4 *)(param_1 + 0xfc0);
    pcVar6 = (char *)(DAT_0006f4bc + 0x6f0c8);
    uVar10 = 0x601;
    iVar2 = DAT_0006f4b8 + 0x6f0d2;
  }
  else {
    if (param_3 != 0) {
      local_30 = 0;
      local_2c = 0;
      local_38 = 0;
      local_34 = 0;
      local_40 = 0;
      local_3c = 0;
      iVar2 = (**(code **)(*param_2 + 0x70))(param_2);
      if (iVar2 == 0) {
LAB_0006f1f0:
        local_54 = (int *)(param_3 + 0x14);
        local_4c = (int *)(param_3 + 0x10);
        uVar8 = *(undefined4 *)(param_1 + 0xfc0);
        uVar7 = (**(code **)(*param_2 + 0x38))(param_2);
        iVar2 = *local_4c;
        iVar4 = *local_54;
        uVar10 = *(undefined4 *)(param_3 + 0x1c);
        __android_log_print(3,DAT_0006f478 + 0x6f234,DAT_0006f47c + 0x6f236,uVar8,iVar9,
                            "m_setNodeInfo",0x64d,uVar7,iVar2,iVar4,uVar10);
        iVar3 = *local_4c;
        iVar5 = *local_54;
        if (iVar3 == 0) {
LAB_0006f256:
          iVar2 = iVar5;
          __android_log_print(5,DAT_0006f480 + 0x6f27a,DAT_0006f484 + 0x6f27c,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x653,iVar3,
                              iVar5,iVar4,uVar10);
          iVar5 = *local_54;
          bVar1 = false;
          iVar3 = *local_4c;
        }
        else {
          if (iVar5 == 0) {
            iVar5 = 0;
            goto LAB_0006f256;
          }
          bVar1 = true;
        }
        (**(code **)(*param_2 + 0x50))(param_2,iVar3,iVar5);
        iVar3 = *(int *)(param_3 + 0x18);
        if ((param_4 == 0) || (iVar3 == 0)) {
          iVar2 = param_4;
          __android_log_print(5,DAT_0006f488 + 0x6f2b8,DAT_0006f48c + 0x6f2b4,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x65a,iVar3,
                              param_4,iVar4,uVar10);
          iVar3 = *(int *)(param_3 + 0x18);
          bVar1 = false;
        }
        (**(code **)(*param_2 + 0x40))(param_2,iVar3,param_4,param_5);
        iVar3 = *(int *)(param_3 + 0x24);
        if (*(int *)(param_3 + 0x20) == 0) {
LAB_0006f312:
          __android_log_print(5,DAT_0006f498 + 0x6f334,DAT_0006f49c + 0x6f336,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x661,
                              *(int *)(param_3 + 0x20),iVar3);
          (**(code **)(*param_2 + 0x5c))
                    (param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                     *(undefined4 *)(param_3 + 0x24));
        }
        else {
          if (iVar3 == 0) {
            iVar3 = 0;
            goto LAB_0006f312;
          }
          (**(code **)(*param_2 + 0x5c))(param_2,*(undefined4 *)(param_3 + 0x1c));
          iVar3 = iVar2;
          if ((bVar1) &&
             (iVar5 = (**(code **)(*param_2 + 0x98))(param_2,param_3 + 0x7c), iVar3 = iVar2,
             iVar5 != 0)) {
            uVar7 = *(undefined4 *)(param_1 + 0xfc0);
            pcVar6 = (char *)(DAT_0006f494 + 0x6f308);
            uVar10 = 0x67b;
            iVar2 = DAT_0006f490 + 0x6f310;
            goto LAB_0006f37e;
          }
        }
        (**(code **)(*param_2 + 0x60))(param_2,&local_40,&local_44,&local_48);
      }
      else {
        (**(code **)(*param_2 + 0x54))(param_2,&local_2c,&local_30);
        (**(code **)(*param_2 + 0x44))(param_2,&local_34,&local_38,&local_3c);
        (**(code **)(*param_2 + 0x60))(param_2,&local_40,&local_44,&local_48);
        if (((local_2c != *(int *)(param_3 + 0x10)) || (local_30 != *(int *)(param_3 + 0x14))) ||
           (local_34 != *(int *)(param_3 + 0x18))) {
LAB_0006f108:
          iVar2 = DAT_0006f3e8 + 0x6f124;
          __android_log_print(5,iVar2,DAT_0006f3ec + 0x6f128,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x62e);
          __android_log_print(5,iVar2,"[CAM_ID(%d)][%s]-WARN(%s[%d]): w (%d -> %d), h (%d -> %d)",
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x633,local_2c,
                              *(undefined4 *)(param_3 + 0x10),local_30,
                              *(undefined4 *)(param_3 + 0x14));
          __android_log_print(5,iVar2,DAT_0006f42c + 0x6f190,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x639,local_34,*(undefined4 *)(param_3 + 0x18),
                              local_38,param_4,local_3c,param_5);
          __android_log_print(5,iVar2,DAT_0006f430 + 0x6f1c6,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x63f,local_40,*(undefined4 *)(param_3 + 0x1c),
                              local_44,*(undefined4 *)(param_3 + 0x20),local_48,
                              *(undefined4 *)(param_3 + 0x24));
          iVar2 = (**(code **)(*param_2 + 0x6c))(param_2);
          if (iVar2 != 0) {
            uVar7 = *(undefined4 *)(param_1 + 0xfc0);
            pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): node->clrBuffers() fail";
            uVar10 = 0x642;
            iVar2 = DAT_0006f434 + 0x6f1f0;
            goto LAB_0006f37e;
          }
          goto LAB_0006f1f0;
        }
        iVar2 = local_38;
        if (local_38 == param_4) {
          iVar2 = local_3c;
        }
        if (((local_38 != param_4 || iVar2 != param_5) || (local_40 != *(int *)(param_3 + 0x1c))) ||
           ((local_44 != *(int *)(param_3 + 0x20) || (local_48 != *(int *)(param_3 + 0x24)))))
        goto LAB_0006f108;
        iVar3 = local_30;
        iVar4 = local_40;
        __android_log_print(3,DAT_0006f470 + 0x6f0ac,DAT_0006f474 + 0x6f0ae,
                            *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x685,local_2c,
                            local_30,local_40);
      }
      if (local_40 < 1) {
        __android_log_print(5,DAT_0006f4a8 + 0x6f3bc,DAT_0006f4ac + 0x6f3be,
                            *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x68a,local_40,
                            iVar3,iVar4);
      }
      else {
        iVar2 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar2 != 0) {
          uVar7 = *(undefined4 *)(param_1 + 0xfc0);
          pcVar6 = (char *)(DAT_0006f4a4 + 0x6f378);
          uVar10 = 0x68d;
          iVar2 = DAT_0006f4a0 + 0x6f380;
          goto LAB_0006f37e;
        }
      }
      uVar7 = 0;
      goto LAB_0006f388;
    }
    uVar7 = *(undefined4 *)(param_1 + 0xfc0);
    pcVar6 = (char *)(DAT_0006f4b4 + 0x6f0e8);
    uVar10 = 0x606;
    iVar2 = DAT_0006f4b0 + 0x6f0f2;
  }
LAB_0006f37e:
  __android_log_print(6,iVar2,pcVar6,uVar7,iVar9,"m_setNodeInfo",uVar10);
  uVar7 = 0xffffffda;
LAB_0006f388:
  if (**(int **)(DAT_0006f4c0 + 0x6f390) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


