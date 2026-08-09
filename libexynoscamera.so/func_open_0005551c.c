/* Function: open   @   0005551c */
/* Signature: undefined __stdcall open(int param_1) */

/* android::ExynosCameraNode::open(int) */

void android::ExynosCameraNode::open(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int in_r1;
  int iVar3;
  char *in_r2;
  undefined *puVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  int local_18;
  
  local_18 = **(int **)(DAT_00055638 + 0x5552e);
  pcVar1 = *(char **)(param_1 + 0x11d0);
  if (pcVar1 == (char *)0x2) {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1e = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_28 = 0;
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    uStack_2c = (undefined2)uStack_1e;
    local_2a = (undefined2)((uint)uStack_1e >> 0x10);
    uStack_26 = uStack_34;
    uStack_22 = uStack_30;
    snprintf(local_38,0x5564c,in_r2,in_r3,"/dev/video");
    if (in_r1 == 999) {
      *(undefined4 *)(param_1 + 0x11d4) = 999;
      List<unsigned_int>::clear((List<unsigned_int> *)(param_1 + 0x11d8));
      uVar5 = *(undefined4 *)(param_1 + 0x214);
      pcVar1 = "[CAM_ID(%d)][%s]-WARN(%s[%d]): dummy node opened";
      uVar6 = 0xfe;
      uVar2 = 5;
      iVar3 = DAT_000556a4 + 0x55588;
    }
    else {
      pcVar1 = local_38;
      iVar3 = exynos_v4l2_open(pcVar1,2,0);
      *(int *)(param_1 + 0x21c) = iVar3;
      uVar5 = *(undefined4 *)(param_1 + 0x214);
      if (iVar3 < 0) {
        uVar2 = 0x103;
        iVar3 = DAT_0005569c + 0x55632;
        puVar4 = &UNK_00055636 + DAT_000556a0;
        goto LAB_000555a4;
      }
      uVar6 = 0x106;
      pcVar1 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): Node(%d)(%s) opened. m_fd(%d)";
      uVar2 = 3;
      iVar3 = DAT_00055658 + 0x555e8;
    }
    __android_log_print(uVar2,iVar3,pcVar1,uVar5,param_1 + 0x12,&DAT_0005563c,uVar6);
    *(int *)(param_1 + 0x220) = in_r1;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x344));
    *(undefined4 *)(param_1 + 0x11d0) = 3;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x344));
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x214);
    uVar2 = 0xf3;
    puVar4 = (undefined *)(DAT_00055648 + 0x555a2);
    iVar3 = DAT_00055644 + 0x555a6;
LAB_000555a4:
    __android_log_print(6,iVar3,puVar4,uVar5,param_1 + 0x12,&DAT_0005563c,uVar2,pcVar1);
    uVar5 = 0xffffffda;
  }
  if (**(int **)(DAT_000556dc + 0x5560e) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


