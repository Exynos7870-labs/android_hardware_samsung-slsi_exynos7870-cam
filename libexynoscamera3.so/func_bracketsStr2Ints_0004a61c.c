/* Function: bracketsStr2Ints   @   0004a61c */
/* Signature: undefined __stdcall bracketsStr2Ints(char * param_1, uint param_2, ExynosRect2 * param_3, int * param_4, int param_5) */

/* android::bracketsStr2Ints(char*, unsigned int, ExynosRect2*, int*, int) */

void android::bracketsStr2Ints
               (char *param_1,uint param_2,ExynosRect2 *param_3,int *param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  char *__s;
  int iVar4;
  bool bVar5;
  ExynosRect2 *pEVar6;
  ExynosRect2 *pEVar7;
  uint uVar8;
  uint uVar9;
  int local_c0 [4];
  uint local_b0;
  char acStack_a8 [128];
  int local_28;
  
  uVar8 = 0;
  local_c0[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_c0[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_c0[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_0004a868 + 0x4a634);
  local_c0[0] = 0;
  local_b0 = 0;
  if (param_2 == 0xffffffff) {
LAB_0004a7e6:
    bVar5 = false;
  }
  else {
    uVar9 = 0;
    bVar5 = false;
    do {
      if ((param_1 == (char *)0x0) || (__s = strchr(param_1,0x28), __s == (char *)0x0)) {
LAB_0004a7fe:
        bVar5 = (bool)(bVar5 & uVar9 == param_2);
        break;
      }
      param_1 = strchr(__s,0x29);
      if (param_1 == (char *)0x0) {
        __android_log_print(6,DAT_0004a86c + 0x4a7f8,"ERR(%s):subBracketsStr2Ints(%s) fail",
                            "bracketsStr2Ints",acStack_a8);
        goto LAB_0004a7fe;
      }
      if (uVar9 == param_2) goto LAB_0004a84a;
      __strncpy_chk(acStack_a8,__s,param_1 + (1 - (int)__s),0x80);
      acStack_a8[(int)(param_1 + (1 - (int)__s))] = '\0';
      iVar4 = subBracketsStr2Ints(5,acStack_a8,local_c0);
      if (iVar4 != 1) goto LAB_0004a7e6;
      pEVar6 = param_3 + uVar9 * 0x10;
      pEVar7 = pEVar6 + 0xc;
      *(int *)pEVar6 = local_c0[0];
      *(int *)(pEVar6 + 4) = local_c0[1];
      *(int *)(pEVar6 + 8) = local_c0[2];
      *(int *)pEVar7 = local_c0[3];
      param_4[uVar9] = local_b0;
      if (param_5 == 0) {
        if (((*(int *)pEVar6 != 0) || (*(int *)(pEVar6 + 4) != 0)) ||
           ((*(int *)(pEVar6 + 8) != 0 || (*(int *)pEVar7 != 0 || local_b0 != 0))))
        goto LAB_0004a7ba;
      }
      else {
        iVar4 = 1;
        bVar3 = 0;
        if (local_c0[0] + 1000U < 0x7d1) {
          bVar3 = 1;
        }
        do {
          piVar1 = local_c0 + iVar4;
          iVar4 = iVar4 + 1;
          bVar3 = bVar3 & *piVar1 + 1000U < 0x7d1;
        } while (iVar4 != 4);
        bVar2 = (bool)(bVar3 & local_b0 < 0x3e9);
        if ((((*(int *)pEVar6 == 0) && (*(int *)(pEVar6 + 4) == 0)) && (*(int *)(pEVar6 + 8) == 0))
           && (*(int *)pEVar7 == 0)) {
          if (local_b0 != 0) goto LAB_0004a742;
          bVar5 = true;
        }
        else {
          if (local_b0 == 0) goto LAB_0004a84a;
LAB_0004a742:
          if ((local_c0[2] <= local_c0[0]) && (local_c0[2] != 0 || local_c0[0] != 0))
          goto LAB_0004a84a;
          if (((local_c0[3] == 0 && local_c0[1] == 0) && (local_c0[2] != 0 || local_c0[0] != 0)) ||
             (local_c0[3] <= local_c0[1] && (local_c0[3] != 0 || local_c0[1] != 0)))
          goto LAB_0004a84a;
          if (local_c0[2] == 0 && local_c0[0] == 0) {
            if ((bool)(bVar2 & (local_c0[3] == 0 && local_c0[1] == 0))) goto LAB_0004a7ba;
            goto LAB_0004a84a;
          }
        }
        if (!bVar2) goto LAB_0004a84a;
LAB_0004a7ba:
        uVar8 = uVar8 + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2 + 1);
  }
  if (!bVar5) {
    param_2 = uVar8;
  }
  if (param_5 == 0) {
    param_2 = uVar8;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  __android_log_print(3,DAT_0004a8ac + 0x4a846,
                      "DEBUG(%s[%d]):(%d,%d,%d,%d,%d) - validFocusedAreas(%d)","bracketsStr2Ints",
                      0xe0,local_c0[0],local_c0[1],local_c0[2],local_c0[3],local_b0,param_2);
LAB_0004a84a:
  iVar4 = **(int **)(DAT_0004a8e8 + 0x4a852) - local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


