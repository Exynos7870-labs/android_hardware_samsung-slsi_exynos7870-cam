/* Function: getSupportedFpsList   @   0004b248 */
/* Signature: undefined __stdcall getSupportedFpsList(String8 * param_1, int param_2, int param_3, int param_4, ExynosSensorInfoBase * param_5) */

/* android::getSupportedFpsList(android::String8&, int, int, int, android::ExynosSensorInfoBase*) */

void android::getSupportedFpsList
               (String8 *param_1,int param_2,int param_3,int param_4,ExynosSensorInfoBase *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_48 [32];
  int local_28;
  
  local_28 = **(int **)(DAT_0004b350 + 0x4b25c);
  if (param_4 == 0) {
    iVar1 = *(int *)(param_5 + 0x3ec);
    if (0 < iVar1) {
      iVar8 = *(int *)(param_5 + 0x440);
      bVar3 = true;
      iVar6 = 0;
      bVar2 = false;
      do {
        iVar4 = *(int *)(iVar8 + iVar6 * 8);
        if ((param_2 <= iVar4) && (iVar7 = *(int *)(iVar8 + iVar6 * 8 + 4), iVar7 <= param_3)) {
          if (bVar3) {
            pcVar5 = "(%d,%d)";
          }
          else {
            pcVar5 = ",(%d,%d)";
          }
          snprintf(acStack_48,0x20,(char *)0x20,pcVar5,iVar4,iVar7);
          android::String8::append((char *)param_1);
          iVar1 = *(int *)(param_5 + 0x3ec);
          bVar2 = true;
          bVar3 = false;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1);
      if (bVar2) goto LAB_0004b334;
    }
  }
  else {
    iVar1 = *(int *)(param_5 + 0x3f0);
    if (0 < iVar1) {
      iVar6 = *(int *)(param_5 + 0x444);
      bVar2 = true;
      iVar8 = 0;
      bVar3 = false;
      do {
        iVar4 = *(int *)(iVar6 + iVar8 * 8);
        if ((param_2 <= iVar4) && (iVar7 = *(int *)(iVar6 + iVar8 * 8 + 4), iVar7 <= param_3)) {
          if (bVar2) {
            pcVar5 = "(%d,%d)";
          }
          else {
            pcVar5 = ",(%d,%d)";
          }
          snprintf(acStack_48,0x20,(char *)0x20,pcVar5,iVar4,iVar7);
          android::String8::append((char *)param_1);
          iVar1 = *(int *)(param_5 + 0x3f0);
          bVar3 = true;
          bVar2 = false;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar1);
      if (bVar3) goto LAB_0004b334;
    }
  }
  __android_log_print(6,DAT_0004b368 + 0x4b332,"ERR(%s):cannot find fps list","getSupportedFpsList")
  ;
LAB_0004b334:
  iVar1 = **(int **)(DAT_0004b3a0 + 0x4b33c) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


