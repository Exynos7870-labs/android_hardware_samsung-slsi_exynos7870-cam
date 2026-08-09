/* Function: alloc   @   0004589c */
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
  
  local_18 = **(int **)(DAT_0004597c + 0x458ac);
  local_20 = (char *)0x0;
  local_1c = 0;
  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,DAT_000459a4 + 0x4590a,DAT_000459a8 + 0x4590c,DAT_000459ac + 0x4590e);
  }
  else if (param_1 == 0) {
    __android_log_print(6,DAT_00045998 + 0x45922,DAT_0004599c + 0x45924,DAT_000459a0 + 0x45926);
  }
  else {
    iVar1 = ion_alloc_fd(*(int *)(this + 4),param_1,*(undefined4 *)(this + 8),param_4,param_5,
                         &local_1c);
    iVar2 = local_1c;
    if (iVar1 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,DAT_0004598c + 0x45944,DAT_00045990 + 0x4594a,DAT_00045994 + 0x4594c,
                          iVar2,pcVar4);
      local_1c = -1;
    }
    else if ((_param_6 == 1) &&
            (iVar2 = map((ExynosCameraIonAllocator *)0x1,param_1,local_1c,&local_20), iVar2 != 0)) {
      __android_log_print(6,DAT_00045980 + 0x458f6,DAT_00045984 + 0x458f8,DAT_00045988 + 0x458fa);
    }
  }
  *param_2 = local_1c;
  *param_3 = local_20;
  iVar2 = **(int **)(DAT_000459b0 + 0x4596a) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


