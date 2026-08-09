/* Function: getResolutionList   @   0004adf8 */
/* Signature: undefined __stdcall getResolutionList(String8 * param_1, ExynosSensorInfoBase * param_2, int * param_3, int * param_4, int param_5, int param_6) */

/* android::getResolutionList(android::String8&, android::ExynosSensorInfoBase*, int*, int*, int,
   int) */

void android::getResolutionList
               (String8 *param_1,ExynosSensorInfoBase *param_2,int *param_3,int *param_4,int param_5
               ,int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  ExynosSensorInfoBase *pEVar3;
  int iVar4;
  int iVar5;
  ExynosSensorInfoBase *pEVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char acStack_48 [32];
  int local_28;
  
  local_28 = **(int **)(DAT_0004af98 + 0x4ae0c);
  switch(param_5) {
  case 0:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0x3ac;
      pEVar3 = param_2 + 0x400;
    }
    else {
      pEVar6 = param_2 + 0x3b0;
      pEVar3 = param_2 + 0x404;
    }
    break;
  case 1:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0x3b4;
      pEVar3 = param_2 + 0x408;
    }
    else {
      pEVar6 = param_2 + 0x3bc;
      pEVar3 = param_2 + 0x410;
    }
    break;
  case 2:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0x3d8;
      pEVar3 = param_2 + 0x430;
    }
    else {
      pEVar6 = param_2 + 0x3dc;
      pEVar3 = param_2 + 0x434;
    }
    break;
  case 3:
    pEVar6 = param_2 + 0x3d4;
    pEVar3 = param_2 + 0x42c;
    break;
  case 4:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0x3b8;
      pEVar3 = param_2 + 0x40c;
    }
    else {
      pEVar6 = param_2 + 0x3c0;
      pEVar3 = param_2 + 0x414;
    }
    break;
  default:
    __android_log_print(6,DAT_0004b004 + 0x4ae38,"ERR(%s):invalid mode(%d)","getResolutionList",
                        param_5);
    uVar2 = 0xffffffea;
    goto LAB_0004af7e;
  }
  uVar2 = 0xffffffea;
  if ((*(int *)pEVar3 == 0) || (iVar10 = *(int *)pEVar6, iVar10 == 0)) goto LAB_0004af7e;
  if (iVar10 < 1) {
LAB_0004af6e:
    __android_log_print(6,DAT_0004afe0 + 0x4af7a,"ERR(%s):cannot find resolutions",
                        "getResolutionList");
  }
  else {
    piVar11 = (int *)(*(int *)pEVar3 + 4);
    bVar1 = true;
    iVar8 = 0;
    iVar9 = 0;
    bVar7 = false;
    do {
      iVar4 = piVar11[-1];
      if ((iVar4 <= *param_3) && (iVar5 = *piVar11, iVar5 <= *param_4)) {
        if (bVar1) {
          snprintf(acStack_48,0x20,(char *)0x20,"%dx%d",iVar4,iVar5);
          android::String8::append((char *)param_1);
          bVar7 = true;
          iVar9 = piVar11[-1];
          iVar8 = *piVar11;
        }
        else if (((param_5 | 2U) == 3) &&
                ((iVar4 < (int)(iVar9 + ((uint)(iVar9 >> 0x1f) >> 0x1c)) >> 4 ||
                 (iVar5 < (int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x1c)) >> 4)))) {
          __android_log_print(4,DAT_0004b028 + 0x4af52,"INFO(%s)skipped : size(%d x %d)",
                              "getResolutionList",iVar4,iVar5);
        }
        else {
          snprintf(acStack_48,0x20,(char *)0x20,",%dx%d",iVar4,iVar5);
          android::String8::append((char *)param_1);
          bVar7 = true;
        }
        bVar1 = false;
      }
      piVar11 = piVar11 + 3;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (!bVar7) goto LAB_0004af6e;
    *param_3 = iVar9;
    *param_4 = iVar8;
  }
  uVar2 = 0;
LAB_0004af7e:
  if (**(int **)(DAT_0004b024 + 0x4af86) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


