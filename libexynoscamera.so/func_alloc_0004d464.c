/* Function: alloc   @   0004d464 */
/* Signature: undefined __thiscall alloc(ExynosCameraIonAllocator * this, int param_1, int * param_2, char * * param_3, bool param_4) */

/* android::ExynosCameraIonAllocator::alloc(int, int*, char**, bool) */

void __thiscall
android::ExynosCameraIonAllocator::alloc
          (ExynosCameraIonAllocator *this,int param_1,int *param_2,char **param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined3 in_stack_00000001;
  char *local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0004d544 + 0x4d474);
  local_20 = (char *)0x0;
  local_1c = 0;
  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,DAT_0004d56c + 0x4d4d2,DAT_0004d570 + 0x4d4d4,DAT_0004d574 + 0x4d4d6);
  }
  else if (param_1 == 0) {
    __android_log_print(6,DAT_0004d560 + 0x4d4ea,DAT_0004d564 + 0x4d4ec,DAT_0004d568 + 0x4d4ee);
  }
  else {
    iVar1 = ion_alloc_fd(*(int *)(this + 4),param_1,*(undefined4 *)(this + 8),
                         *(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),&local_1c);
    iVar2 = local_1c;
    if (iVar1 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,DAT_0004d554 + 0x4d50c,DAT_0004d558 + 0x4d512,DAT_0004d55c + 0x4d514,
                          iVar2,pcVar4);
      local_1c = -1;
    }
    else if ((_param_4 == 1) &&
            (iVar2 = map((ExynosCameraIonAllocator *)0x1,param_1,local_1c,&local_20), iVar2 != 0)) {
      __android_log_print(6,DAT_0004d548 + 0x4d4be,DAT_0004d54c + 0x4d4c0,DAT_0004d550 + 0x4d4c2);
    }
  }
  *param_2 = local_1c;
  *param_3 = local_20;
  iVar2 = **(int **)(DAT_0004d578 + 0x4d532) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


