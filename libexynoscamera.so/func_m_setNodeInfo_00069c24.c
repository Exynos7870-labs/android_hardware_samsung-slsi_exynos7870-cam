/* Function: m_setNodeInfo   @   00069c24 */
/* Signature: undefined __stdcall m_setNodeInfo(ExynosCameraNode * param_1, ExynosCameraPipeInfo * param_2, uint param_3, YUV_RANGE param_4, bool param_5) */

/* android::ExynosCameraMCPipe::m_setNodeInfo(android::ExynosCameraNode*,
   android::ExynosCameraPipeInfo*, unsigned int, YUV_RANGE, bool) */

void android::ExynosCameraMCPipe::m_setNodeInfo
               (int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0006a0c4 + 0x69c38);
  __android_log_print(3,DAT_0006a0d8 + 0x69c6c,DAT_0006a0dc + 0x69c4c,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xba1);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0;
  local_3c = 0;
  if (param_2 == (int *)0x0) {
    iVar9 = DAT_0006a1b0 + 0x69d26;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar10 = *(undefined4 *)(iVar2 + 0xfc0);
    uVar8 = 0xbb1;
    iVar4 = DAT_0006a1ac + 0x69d3c;
  }
  else {
    if (param_3 != 0) {
      iVar2 = (**(code **)(*param_2 + 0x70))(param_2);
      if (iVar2 == 0) {
        bVar1 = true;
LAB_00069e8e:
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        if (bVar1) {
          iVar2 = (**(code **)(*param_2 + 0x38))(param_2);
          iVar4 = *(int *)(param_3 + 0x10);
          iVar5 = *(int *)(param_3 + 0x14);
          uVar8 = *(undefined4 *)(param_3 + 0x1c);
          __android_log_print(3,DAT_0006a16c + 0x69ed0,DAT_0006a170 + 0x69ed2,uVar10,iVar9,
                              "m_setNodeInfo",0xbf1,iVar2,iVar4,iVar5,uVar8);
          iVar9 = *(int *)(param_3 + 0x10);
          iVar6 = *(int *)(param_3 + 0x14);
          if (iVar9 == 0) {
LAB_00069f16:
            iVar2 = iVar9;
            iVar4 = iVar6;
            __android_log_print(5,DAT_0006a174 + 0x69f3c,DAT_0006a178 + 0x69f3e,
                                *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                                (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",
                                0xbf8,iVar9,iVar6,iVar5,uVar8);
            iVar9 = *(int *)(param_3 + 0x10);
            iVar6 = *(int *)(param_3 + 0x14);
            bVar1 = false;
          }
          else {
            if (iVar6 == 0) {
              iVar6 = 0;
              goto LAB_00069f16;
            }
            bVar1 = true;
          }
          (**(code **)(*param_2 + 0x50))(param_2,iVar9,iVar6);
          iVar9 = *(int *)(param_3 + 0x18);
          if (param_4 == 0 || iVar9 == 0) {
            iVar2 = iVar9;
            iVar4 = param_4;
            __android_log_print(5,DAT_0006a17c + 0x69f84,DAT_0006a180 + 0x69f8a,
                                *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                                (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",
                                0xc01,iVar9,param_4,iVar5,uVar8);
            iVar9 = *(int *)(param_3 + 0x18);
            bVar1 = false;
          }
          (**(code **)(*param_2 + 0x40))(param_2,iVar9,param_4,param_5);
          iVar9 = *(int *)(param_3 + 0x20);
          iVar6 = *(int *)(param_3 + 0x24);
          if (iVar9 == 0) {
LAB_00069ff4:
            __android_log_print(5,DAT_0006a18c + 0x6a01c,DAT_0006a190 + 0x6a01e,
                                *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                                (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",
                                0xc0a,iVar9,iVar6);
            (**(code **)(*param_2 + 0x5c))
                      (param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x20),
                       *(undefined4 *)(param_3 + 0x24));
          }
          else {
            if (iVar6 == 0) {
              iVar6 = 0;
              goto LAB_00069ff4;
            }
            (**(code **)(*param_2 + 0x5c))(param_2,*(undefined4 *)(param_3 + 0x1c));
            iVar9 = iVar2;
            iVar6 = iVar4;
            if ((bVar1) &&
               (iVar3 = (**(code **)(*param_2 + 0x98))(param_2,param_3 + 0x7c), iVar9 = iVar2,
               iVar6 = iVar4, iVar3 != 0)) {
              pcVar7 = (char *)(DAT_0006a188 + 0x69fde);
              uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
              iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
              uVar8 = 0xc15;
              iVar6 = DAT_0006a184 + 0x69ff2;
              local_44 = iVar5;
              goto LAB_0006a076;
            }
          }
          (**(code **)(*param_2 + 0x60))(param_2,&local_40,&local_44,&local_48);
          iVar2 = iVar9;
          iVar4 = iVar6;
          local_44 = iVar5;
        }
        else {
          iVar2 = *(int *)(param_3 + 0x10);
          iVar4 = *(int *)(param_3 + 0x14);
          iVar5 = *(int *)(param_3 + 0x1c);
          __android_log_print(3,DAT_0006a164 + 0x69f08,DAT_0006a168 + 0x69f0a,uVar10,iVar9,
                              "m_setNodeInfo",0xc1f,iVar2,iVar4,iVar5);
          local_44 = iVar5;
        }
        if (local_40 < 1) {
          __android_log_print(5,DAT_0006a19c + 0x6a0a4,DAT_0006a1a0 + 0x6a0a6,
                              *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                              (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xc24
                              ,local_40,iVar4,local_44);
          goto LAB_0006a0aa;
        }
        iVar9 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar9 == 0) goto LAB_0006a0aa;
        pcVar7 = (char *)(DAT_0006a198 + 0x6a064);
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        uVar8 = 0xc28;
        iVar6 = DAT_0006a194 + 0x6a078;
      }
      else {
        (**(code **)(*param_2 + 0x54))(param_2,&local_2c,&local_30);
        (**(code **)(*param_2 + 0x44))(param_2,&local_34,&local_38,&local_3c);
        (**(code **)(*param_2 + 0x60))(param_2,&local_40,&local_44,&local_48);
        if (((local_2c == *(int *)(param_3 + 0x10)) && (local_30 == *(int *)(param_3 + 0x14))) &&
           (local_34 == *(int *)(param_3 + 0x18))) {
          iVar2 = local_38;
          if (local_38 == param_4) {
            iVar2 = local_3c;
          }
          if (((local_38 == param_4 && iVar2 == param_5) && (local_40 == *(int *)(param_3 + 0x1c)))
             && ((local_44 == *(int *)(param_3 + 0x20) && (local_48 == *(int *)(param_3 + 0x24)))))
          {
            bVar1 = false;
            goto LAB_00069e8e;
          }
        }
        iVar9 = DAT_0006a0e0 + 0x69d8a;
        __android_log_print(5,iVar9,DAT_0006a0e4 + 0x69d8c,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbd0);
        __android_log_print(5,iVar9,"[CAM_ID(%d)][%s]-WARN(%s[%d]):W(%d -> %d), H(%d -> %d)",
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbd5,
                            local_2c,*(undefined4 *)(param_3 + 0x10),local_30,
                            *(undefined4 *)(param_3 + 0x14));
        __android_log_print(5,iVar9,DAT_0006a120 + 0x69e12,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbdb,
                            local_34,*(undefined4 *)(param_3 + 0x18),local_38,param_4,local_3c,
                            param_5);
        iVar4 = *(int *)(param_3 + 0x1c);
        iVar2 = local_40;
        __android_log_print(5,iVar9,DAT_0006a124 + 0x69e56,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbe1,
                            local_40,iVar4,local_44,*(undefined4 *)(param_3 + 0x20),local_48,
                            *(undefined4 *)(param_3 + 0x24));
        iVar9 = (**(code **)(*param_2 + 0x6c))(param_2);
        if (iVar9 == 0) {
          bVar1 = true;
          goto LAB_00069e8e;
        }
        pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): node->clrBuffers() fail";
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        uVar8 = 0xbe5;
        iVar6 = DAT_0006a128 + 0x69e8a;
      }
LAB_0006a076:
      __android_log_print(6,iVar6,pcVar7,uVar10,iVar9,"m_setNodeInfo",uVar8,iVar2,iVar4,local_44);
      goto LAB_0006a0aa;
    }
    iVar9 = DAT_0006a1a8 + 0x69d4e;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar10 = *(undefined4 *)(iVar2 + 0xfc0);
    uVar8 = 0xbb6;
    iVar4 = DAT_0006a1a4 + 0x69d64;
  }
  __android_log_print(6,iVar4,iVar9,uVar10,iVar2 + 0x1ac,"m_setNodeInfo",uVar8);
LAB_0006a0aa:
  iVar2 = **(int **)(DAT_0006a1b4 + 0x6a0b2) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


