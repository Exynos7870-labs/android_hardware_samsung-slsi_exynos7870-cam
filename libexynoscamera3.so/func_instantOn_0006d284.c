/* Function: instantOn   @   0006d284 */
/* Signature: undefined __stdcall instantOn(int param_1) */

/* android::ExynosCameraPipe::instantOn(int) */

void android::ExynosCameraPipe::instantOn(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraBuffer aEStack_8c [116];
  int local_18;
  
  iVar2 = param_1 + 0x1ac;
  local_18 = **(int **)(DAT_0006d324 + 0x6d294);
  uVar3 = 0x239;
  __android_log_print(3,DAT_0006d334 + 0x6d29e,DAT_0006d338 + 0x6d2a0,
                      *(undefined4 *)(param_1 + 0xfc0),iVar2,"instantOn",0x239);
  if (*(int *)(param_1 + 0x1a4) == 0) {
    __android_log_print(6,DAT_0006d378 + 0x6d300,DAT_0006d37c + 0x6d302,
                        *(undefined4 *)(param_1 + 0xfc0),iVar2,"instantOn",uVar3);
  }
  else {
    ExynosCameraBuffer::ExynosCameraBuffer(aEStack_8c);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0xa4))();
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0006d33c + 0x6d2ea,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]): mainNode instantOn fail",
                          *(undefined4 *)(param_1 + 0xfc0),iVar2,"instantOn",0x246);
    }
  }
  iVar2 = **(int **)(DAT_0006d380 + 0x6d314) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


