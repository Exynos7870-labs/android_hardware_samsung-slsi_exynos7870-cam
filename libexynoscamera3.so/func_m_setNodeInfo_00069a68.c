/* Function: m_setNodeInfo   @   00069a68 */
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
  
  local_28 = **(int **)(DAT_00069f08 + 0x69a7c);
  __android_log_print(3,DAT_00069f1c + 0x69ab0,DAT_00069f20 + 0x69a90,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xba1);
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0;
  local_3c = 0;
  if (param_2 == (int *)0x0) {
    iVar9 = DAT_00069ff4 + 0x69b6a;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar10 = *(undefined4 *)(iVar2 + 0xfc0);
    uVar8 = 0xbb1;
    iVar4 = DAT_00069ff0 + 0x69b80;
  }
  else {
    if (param_3 != 0) {
      iVar2 = (**(code **)(*param_2 + 0x70))(param_2);
      if (iVar2 == 0) {
        bVar1 = true;
LAB_00069cd2:
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        if (bVar1) {
          iVar2 = (**(code **)(*param_2 + 0x38))(param_2);
          iVar4 = *(int *)(param_3 + 0x10);
          iVar5 = *(int *)(param_3 + 0x14);
          uVar8 = *(undefined4 *)(param_3 + 0x1c);
          __android_log_print(3,DAT_00069fb0 + 0x69d14,DAT_00069fb4 + 0x69d16,uVar10,iVar9,
                              "m_setNodeInfo",0xbf1,iVar2,iVar4,iVar5,uVar8);
          iVar9 = *(int *)(param_3 + 0x10);
          iVar6 = *(int *)(param_3 + 0x14);
          if (iVar9 == 0) {
LAB_00069d5a:
            iVar2 = iVar9;
            iVar4 = iVar6;
            __android_log_print(5,DAT_00069fb8 + 0x69d80,DAT_00069fbc + 0x69d82,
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
              goto LAB_00069d5a;
            }
            bVar1 = true;
          }
          (**(code **)(*param_2 + 0x50))(param_2,iVar9,iVar6);
          iVar9 = *(int *)(param_3 + 0x18);
          if (param_4 == 0 || iVar9 == 0) {
            iVar2 = iVar9;
            iVar4 = param_4;
            __android_log_print(5,DAT_00069fc0 + 0x69dc8,DAT_00069fc4 + 0x69dce,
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
LAB_00069e38:
            __android_log_print(5,DAT_00069fd0 + 0x69e60,DAT_00069fd4 + 0x69e62,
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
              goto LAB_00069e38;
            }
            (**(code **)(*param_2 + 0x5c))(param_2,*(undefined4 *)(param_3 + 0x1c));
            iVar9 = iVar2;
            iVar6 = iVar4;
            if ((bVar1) &&
               (iVar3 = (**(code **)(*param_2 + 0x98))(param_2,param_3 + 0x7c), iVar9 = iVar2,
               iVar6 = iVar4, iVar3 != 0)) {
              pcVar7 = (char *)(DAT_00069fcc + 0x69e22);
              uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
              iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
              uVar8 = 0xc15;
              iVar6 = DAT_00069fc8 + 0x69e36;
              local_44 = iVar5;
              goto LAB_00069eba;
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
          __android_log_print(3,DAT_00069fa8 + 0x69d4c,DAT_00069fac + 0x69d4e,uVar10,iVar9,
                              "m_setNodeInfo",0xc1f,iVar2,iVar4,iVar5);
          local_44 = iVar5;
        }
        if (local_40 < 1) {
          __android_log_print(5,DAT_00069fe0 + 0x69ee8,DAT_00069fe4 + 0x69eea,
                              *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                              (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xc24
                              ,local_40,iVar4,local_44);
          goto LAB_00069eee;
        }
        iVar9 = (**(code **)(*param_2 + 0x68))(param_2);
        if (iVar9 == 0) goto LAB_00069eee;
        pcVar7 = (char *)(DAT_00069fdc + 0x69ea8);
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        uVar8 = 0xc28;
        iVar6 = DAT_00069fd8 + 0x69ebc;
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
            goto LAB_00069cd2;
          }
        }
        iVar9 = DAT_00069f24 + 0x69bce;
        __android_log_print(5,iVar9,DAT_00069f28 + 0x69bd0,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbd0);
        __android_log_print(5,iVar9,"[CAM_ID(%d)][%s]-WARN(%s[%d]):W(%d -> %d), H(%d -> %d)",
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbd5,
                            local_2c,*(undefined4 *)(param_3 + 0x10),local_30,
                            *(undefined4 *)(param_3 + 0x14));
        __android_log_print(5,iVar9,DAT_00069f64 + 0x69c56,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbdb,
                            local_34,*(undefined4 *)(param_3 + 0x18),local_38,param_4,local_3c,
                            param_5);
        iVar4 = *(int *)(param_3 + 0x1c);
        iVar2 = local_40;
        __android_log_print(5,iVar9,DAT_00069f68 + 0x69c9a,
                            *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                            (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"m_setNodeInfo",0xbe1,
                            local_40,iVar4,local_44,*(undefined4 *)(param_3 + 0x20),local_48,
                            *(undefined4 *)(param_3 + 0x24));
        iVar9 = (**(code **)(*param_2 + 0x6c))(param_2);
        if (iVar9 == 0) {
          bVar1 = true;
          goto LAB_00069cd2;
        }
        pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): node->clrBuffers() fail";
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0);
        iVar9 = (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac;
        uVar8 = 0xbe5;
        iVar6 = DAT_00069f6c + 0x69cce;
      }
LAB_00069eba:
      __android_log_print(6,iVar6,pcVar7,uVar10,iVar9,"m_setNodeInfo",uVar8,iVar2,iVar4,local_44);
      goto LAB_00069eee;
    }
    iVar9 = DAT_00069fec + 0x69b92;
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar10 = *(undefined4 *)(iVar2 + 0xfc0);
    uVar8 = 0xbb6;
    iVar4 = DAT_00069fe8 + 0x69ba8;
  }
  __android_log_print(6,iVar4,iVar9,uVar10,iVar2 + 0x1ac,"m_setNodeInfo",uVar8);
LAB_00069eee:
  iVar2 = **(int **)(DAT_00069ff8 + 0x69ef6) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


