/* Function: alloc   @   000456ac */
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
  
  local_18 = **(int **)(DAT_0004578c + 0x456bc);
  local_20 = (char *)0x0;
  local_1c = 0;
  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,DAT_000457b4 + 0x4571a,DAT_000457b8 + 0x4571c,DAT_000457bc + 0x4571e);
  }
  else if (param_1 == 0) {
    __android_log_print(6,DAT_000457a8 + 0x45732,DAT_000457ac + 0x45734,DAT_000457b0 + 0x45736);
  }
  else {
    iVar1 = ion_alloc_fd(*(int *)(this + 4),param_1,*(undefined4 *)(this + 8),
                         *(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),&local_1c);
    iVar2 = local_1c;
    if (iVar1 < 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,DAT_0004579c + 0x45754,DAT_000457a0 + 0x4575a,DAT_000457a4 + 0x4575c,
                          iVar2,pcVar4);
      local_1c = -1;
    }
    else if ((_param_4 == 1) &&
            (iVar2 = map((ExynosCameraIonAllocator *)0x1,param_1,local_1c,&local_20), iVar2 != 0)) {
      __android_log_print(6,DAT_00045790 + 0x45706,DAT_00045794 + 0x45708,DAT_00045798 + 0x4570a);
    }
  }
  *param_2 = local_1c;
  *param_3 = local_20;
  iVar2 = **(int **)(DAT_000457c0 + 0x4577a) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


