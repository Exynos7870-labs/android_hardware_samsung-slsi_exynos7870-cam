/* Function: wait   @   0007bdd4 */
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
    iVar1 = DAT_0007beb4 + 0x7be12;
    iVar5 = DAT_0007beb8 + 0x7be16;
  }
  else {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0xbc4;
      uVar2 = 5;
      iVar1 = DAT_0007bedc + 0x7be36;
      iVar5 = DAT_0007bee0 + 0x7be38;
      goto LAB_0007be36;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 2) {
      uVar6 = *(undefined4 *)(param_1 + 0x14);
    }
    else if (iVar1 == 1) {
      uVar6 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      __android_log_print(6,DAT_0007bec4 + 0x7be62,DAT_0007bec8 + 0x7be64,&DAT_0007bebc,0xbd8,iVar1,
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
      iVar1 = DAT_0007becc + 0x7be92;
      iVar5 = DAT_0007bed0 + 0x7be94;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0xbe4;
      iVar1 = DAT_0007bed4 + 0x7beb0;
      iVar5 = (int)&DAT_0007beb4 + DAT_0007bed8;
    }
  }
  uVar2 = 6;
LAB_0007be36:
  __android_log_print(uVar2,iVar1,iVar5,&DAT_0007bebc,uVar7,uVar6,uVar3,uVar4);
  return 0xffffffda;
}


