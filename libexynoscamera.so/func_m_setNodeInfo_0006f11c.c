/* Function: m_setNodeInfo   @   0006f11c */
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
  local_28 = **(int **)(DAT_0006f54c + 0x6f132);
  __android_log_print(3,DAT_0006f560 + 0x6f15c,DAT_0006f564 + 0x6f144,
                      *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x5fe);
  if (param_2 == (int *)0x0) {
    uVar7 = *(undefined4 *)(param_1 + 0xfc0);
    pcVar6 = (char *)(DAT_0006f63c + 0x6f248);
    uVar10 = 0x601;
    iVar2 = DAT_0006f638 + 0x6f252;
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
LAB_0006f370:
        local_54 = (int *)(param_3 + 0x14);
        local_4c = (int *)(param_3 + 0x10);
        uVar8 = *(undefined4 *)(param_1 + 0xfc0);
        uVar7 = (**(code **)(*param_2 + 0x38))(param_2);
        iVar2 = *local_4c;
        iVar4 = *local_54;
        uVar10 = *(undefined4 *)(param_3 + 0x1c);
        __android_log_print(3,DAT_0006f5f8 + 0x6f3b4,DAT_0006f5fc + 0x6f3b6,uVar8,iVar9,
                            "m_setNodeInfo",0x64d,uVar7,iVar2,iVar4,uVar10);
        iVar3 = *local_4c;
        iVar5 = *local_54;
        if (iVar3 == 0) {
LAB_0006f3d6:
          iVar2 = iVar5;
          __android_log_print(5,DAT_0006f600 + 0x6f3fa,DAT_0006f604 + 0x6f3fc,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x653,iVar3,
                              iVar5,iVar4,uVar10);
          iVar5 = *local_54;
          bVar1 = false;
          iVar3 = *local_4c;
        }
        else {
          if (iVar5 == 0) {
            iVar5 = 0;
            goto LAB_0006f3d6;
          }
          bVar1 = true;
        }
        (**(code **)(*param_2 + 0x50))(param_2,iVar3,iVar5);
        iVar3 = *(int *)(param_3 + 0x18);
        if ((param_4 == 0) || (iVar3 == 0)) {
          iVar2 = param_4;
          __android_log_print(5,DAT_0006f608 + 0x6f438,DAT_0006f60c + 0x6f434,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x65a,iVar3,
                              param_4,iVar4,uVar10);
          iVar3 = *(int *)(param_3 + 0x18);
          bVar1 = false;
        }
        (**(code **)(*param_2 + 0x40))(param_2,iVar3,param_4,param_5);
        iVar3 = *(int *)(param_3 + 0x24);
        if (*(int *)(param_3 + 0x20) == 0) {
LAB_0006f492:
          __android_log_print(5,DAT_0006f618 + 0x6f4b4,DAT_0006f61c + 0x6f4b6,
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x661,
                              *(int *)(param_3 + 0x20),iVar3);
          (**(code **)(*param_2 + 0x5c))
                    (param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                     *(undefined4 *)(param_3 + 0x24));
        }
        else {
          if (iVar3 == 0) {
            iVar3 = 0;
            goto LAB_0006f492;
          }
          (**(code **)(*param_2 + 0x5c))(param_2,*(undefined4 *)(param_3 + 0x1c));
          iVar3 = iVar2;
          if ((bVar1) &&
             (iVar5 = (**(code **)(*param_2 + 0x98))(param_2,param_3 + 0x7c), iVar3 = iVar2,
             iVar5 != 0)) {
            uVar7 = *(undefined4 *)(param_1 + 0xfc0);
            pcVar6 = (char *)(DAT_0006f614 + 0x6f488);
            uVar10 = 0x67b;
            iVar2 = DAT_0006f610 + 0x6f490;
            goto LAB_0006f4fe;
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
LAB_0006f288:
          iVar2 = DAT_0006f568 + 0x6f2a4;
          __android_log_print(5,iVar2,DAT_0006f56c + 0x6f2a8,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x62e);
          __android_log_print(5,iVar2,"[CAM_ID(%d)][%s]-WARN(%s[%d]): w (%d -> %d), h (%d -> %d)",
                              *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x633,local_2c,
                              *(undefined4 *)(param_3 + 0x10),local_30,
                              *(undefined4 *)(param_3 + 0x14));
          __android_log_print(5,iVar2,DAT_0006f5ac + 0x6f310,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x639,local_34,*(undefined4 *)(param_3 + 0x18),
                              local_38,param_4,local_3c,param_5);
          __android_log_print(5,iVar2,DAT_0006f5b0 + 0x6f346,*(undefined4 *)(param_1 + 0xfc0),iVar9,
                              "m_setNodeInfo",0x63f,local_40,*(undefined4 *)(param_3 + 0x1c),
                              local_44,*(undefined4 *)(param_3 + 0x20),local_48,
                              *(undefined4 *)(param_3 + 0x24));
          iVar2 = (**(code **)(*param_2 + 0x6c))(param_2);
          if (iVar2 != 0) {
            uVar7 = *(undefined4 *)(param_1 + 0xfc0);
            pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): node->clrBuffers() fail";
            uVar10 = 0x642;
            iVar2 = DAT_0006f5b4 + 0x6f370;
            goto LAB_0006f4fe;
          }
          goto LAB_0006f370;
        }
        iVar2 = local_38;
        if (local_38 == param_4) {
          iVar2 = local_3c;
        }
        if (((local_38 != param_4 || iVar2 != param_5) || (local_40 != *(int *)(param_3 + 0x1c))) ||
           ((local_44 != *(int *)(param_3 + 0x20) || (local_48 != *(int *)(param_3 + 0x24)))))
        goto LAB_0006f288;
        iVar3 = local_30;
        iVar4 = local_40;
        __android_log_print(3,DAT_0006f5f0 + 0x6f22c,DAT_0006f5f4 + 0x6f22e,
                            *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x685,local_2c,
                            local_30,local_40);
      }
      if (local_40 < 1) {
        __android_log_print(5,DAT_0006f628 + 0x6f53c,DAT_0006f62c + 0x6f53e,
                            *(undefined4 *)(param_1 + 0xfc0),iVar9,"m_setNodeInfo",0x68a,local_40,
                            iVar3,iVar4);
      }
      else {
        iVar2 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar2 != 0) {
          uVar7 = *(undefined4 *)(param_1 + 0xfc0);
          pcVar6 = (char *)(DAT_0006f624 + 0x6f4f8);
          uVar10 = 0x68d;
          iVar2 = DAT_0006f620 + 0x6f500;
          goto LAB_0006f4fe;
        }
      }
      uVar7 = 0;
      goto LAB_0006f508;
    }
    uVar7 = *(undefined4 *)(param_1 + 0xfc0);
    pcVar6 = (char *)(DAT_0006f634 + 0x6f268);
    uVar10 = 0x606;
    iVar2 = DAT_0006f630 + 0x6f272;
  }
LAB_0006f4fe:
  __android_log_print(6,iVar2,pcVar6,uVar7,iVar9,"m_setNodeInfo",uVar10);
  uVar7 = 0xffffffda;
LAB_0006f508:
  if (**(int **)(DAT_0006f640 + 0x6f510) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


