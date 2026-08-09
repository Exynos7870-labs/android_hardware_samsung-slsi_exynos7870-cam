/* Function: alloc   @   0004d654 */
/* Signature: undefined __thiscall alloc(ExynosCameraIonAllocator * this, int param_1, int * param_2, char * * param_3, int param_4, int param_5, bool param_6) */

/* android::ExynosCameraIonAllocator::alloc(int, int*, char**, int, int, bool) */

void __thiscall
android::ExynosCameraIonAllocator::alloc
          (ExynosCameraIonAllocator *this,int param_1,int *param_2,char **param_3,int param_4,
          int param_5,bool param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined3 in_stack_00000009;
  char *local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0004d734 + 0x4d664);
  local_20 = (char *)0x0;
  local_1c = 0;
  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,DAT_0004d75c + 0x4d6c2,DAT_0004d760 + 0x4d6c4,DAT_0004d764 + 0x4d6c6);
  }
  else if (param_1 == 0) {
    __android_log_print(6,DAT_0004d750 + 0x4d6da,DAT_0004d754 + 0x4d6dc,DAT_0004d758 + 0x4d6de);
  }
  else {
    iVar1 = ion_alloc_fd(*(int *)(this + 4),param_1,*(undefined4 *)(this + 8),param_4,param_5,
                         &local_1c);
    iVar2 = local_1c;
    if (iVar1 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,DAT_0004d744 + 0x4d6fc,DAT_0004d748 + 0x4d702,DAT_0004d74c + 0x4d704,
                          iVar2,pcVar4);
      local_1c = -1;
    }
    else if ((_param_6 == 1) &&
            (iVar2 = map((ExynosCameraIonAllocator *)0x1,param_1,local_1c,&local_20), iVar2 != 0)) {
      __android_log_print(6,DAT_0004d738 + 0x4d6ae,DAT_0004d73c + 0x4d6b0,DAT_0004d740 + 0x4d6b2);
    }
  }
  *param_2 = local_1c;
  *param_3 = local_20;
  iVar2 = **(int **)(DAT_0004d768 + 0x4d722) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


