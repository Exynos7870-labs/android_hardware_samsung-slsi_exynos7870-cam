/* Function: wait   @   00079c6c */
/* Signature: undefined __stdcall wait(int param_1) */

/* android::ExynosCameraFence::wait(int) */

undefined4 android::ExynosCameraFence::wait(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = isValid((ExynosCameraFence *)param_1);
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = 0xbbe;
    iVar1 = DAT_00079d4c + 0x79caa;
    iVar5 = DAT_00079d50 + 0x79cae;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0xbc4;
      uVar2 = 5;
      iVar1 = DAT_00079d74 + 0x79cce;
      iVar5 = DAT_00079d78 + 0x79cd0;
      goto LAB_00079cce;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 2) {
      uVar6 = *(undefined4 *)(param_1 + 0x14);
    }
    else if (iVar1 == 1) {
      uVar6 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      __android_log_print(6,DAT_00079d5c + 0x79cfa,DAT_00079d60 + 0x79cfc,&DAT_00079d54,0xbd8,iVar1,
                          *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      uVar6 = 0xffffffff;
    }
    iVar1 = android::Fence::wait(*(int *)(param_1 + 0x18));
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x6e) {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0xbdf;
      iVar1 = DAT_00079d64 + 0x79d2a;
      iVar5 = DAT_00079d68 + 0x79d2c;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0xbe4;
      iVar1 = DAT_00079d6c + 0x79d48;
      iVar5 = (int)&DAT_00079d4c + DAT_00079d70;
    }
  }
  uVar2 = 6;
LAB_00079cce:
  __android_log_print(uVar2,iVar1,iVar5,&DAT_00079d54,uVar7,uVar6,uVar3,uVar4);
  return 0xffffffda;
}


