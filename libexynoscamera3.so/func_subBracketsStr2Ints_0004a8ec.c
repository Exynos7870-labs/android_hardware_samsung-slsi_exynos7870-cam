/* Function: subBracketsStr2Ints   @   0004a8ec */
/* Signature: undefined __stdcall subBracketsStr2Ints(int param_1, char * param_2, int * param_3) */

/* android::subBracketsStr2Ints(int, char*, int*) */

void android::subBracketsStr2Ints(int param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcStack_a0;
  char acStack_9c [128];
  int local_1c;
  
  local_1c = **(int **)(DAT_0004a9c8 + 0x4a8fe);
  if ((param_2 == (char *)0x0) || (param_3 == (int *)0x0)) {
    iVar3 = DAT_0004aa60 + 0x4a974;
    pcVar1 = (char *)(DAT_0004aa64 + 0x4a976);
  }
  else {
    pcVar1 = strchr(param_2,0x28);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "ERR(%s):no \'(\'";
      iVar3 = DAT_0004aa4c + 0x4a97e;
    }
    else {
      pcVar2 = strchr(pcVar1,0x29);
      if (pcVar2 == (char *)0x0) {
        pcVar1 = "ERR(%s):no \')\'";
        iVar3 = DAT_0004aa38 + 0x4a986;
      }
      else {
        __strncpy_chk(acStack_9c,pcVar1 + 1,pcVar2 + (1 - (int)pcVar1),0x80);
        acStack_9c[(int)(pcVar2 + (1 - (int)pcVar1))] = '\0';
        pcVar1 = strtok_r(acStack_9c,",",&pcStack_a0);
        if (pcVar1 != (char *)0x0) {
          iVar3 = atoi(pcVar1);
          *param_3 = iVar3;
          if (1 < param_1) {
            iVar3 = 1;
            do {
              pcVar1 = strtok_r((char *)0x0,",",&pcStack_a0);
              if (pcVar1 == (char *)0x0) {
                if (iVar3 < param_1 + -1) {
                  pcVar1 = "ERR(%s):strtok_r() (index : %d, num : %d) fail";
                  iVar3 = DAT_0004a9d0 + 0x4a9c2;
                  goto LAB_0004a98e;
                }
                break;
              }
              iVar4 = atoi(pcVar1);
              param_3[iVar3] = iVar4;
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_1);
          }
          uVar5 = 1;
          goto LAB_0004a998;
        }
        pcVar1 = "ERR(%s):strtok_r(%s) fail";
        iVar3 = DAT_0004aa18 + 0x4a990;
      }
    }
  }
LAB_0004a98e:
  __android_log_print(6,iVar3,pcVar1,"subBracketsStr2Ints");
  uVar5 = 0;
LAB_0004a998:
  if (**(int **)(DAT_0004aa68 + 0x4a9a0) == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


