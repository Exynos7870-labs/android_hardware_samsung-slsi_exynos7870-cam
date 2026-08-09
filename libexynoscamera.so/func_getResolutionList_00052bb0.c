/* Function: getResolutionList   @   00052bb0 */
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
  
  local_28 = **(int **)(DAT_00052d50 + 0x52bc4);
  switch(param_5) {
  case 0:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0x9fc;
      pEVar3 = param_2 + 0xa50;
    }
    else {
      pEVar6 = param_2 + 0xa00;
      pEVar3 = param_2 + 0xa54;
    }
    break;
  case 1:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0xa04;
      pEVar3 = param_2 + 0xa58;
    }
    else {
      pEVar6 = param_2 + 0xa0c;
      pEVar3 = param_2 + 0xa60;
    }
    break;
  case 2:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0xa28;
      pEVar3 = param_2 + 0xa80;
    }
    else {
      pEVar6 = param_2 + 0xa2c;
      pEVar3 = param_2 + 0xa84;
    }
    break;
  case 3:
    pEVar6 = param_2 + 0xa24;
    pEVar3 = param_2 + 0xa7c;
    break;
  case 4:
    if (param_6 == 0) {
      pEVar6 = param_2 + 0xa08;
      pEVar3 = param_2 + 0xa5c;
    }
    else {
      pEVar6 = param_2 + 0xa10;
      pEVar3 = param_2 + 0xa64;
    }
    break;
  default:
    __android_log_print(6,DAT_00052dbc + 0x52bf0,"ERR(%s):invalid mode(%d)","getResolutionList",
                        param_5);
    uVar2 = 0xffffffea;
    goto LAB_00052d36;
  }
  uVar2 = 0xffffffea;
  if ((*(int *)pEVar3 == 0) || (iVar10 = *(int *)pEVar6, iVar10 == 0)) goto LAB_00052d36;
  if (iVar10 < 1) {
LAB_00052d26:
    __android_log_print(6,DAT_00052d98 + 0x52d32,"ERR(%s):cannot find resolutions",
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
          __android_log_print(4,DAT_00052de0 + 0x52d0a,"INFO(%s)skipped : size(%d x %d)",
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
    if (!bVar7) goto LAB_00052d26;
    *param_3 = iVar9;
    *param_4 = iVar8;
  }
  uVar2 = 0;
LAB_00052d36:
  if (**(int **)(DAT_00052ddc + 0x52d3e) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


