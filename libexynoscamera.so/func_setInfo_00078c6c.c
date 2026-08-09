/* Function: setInfo   @   00078c6c */
/* Signature: undefined __stdcall setInfo(int param_1, uint * param_2, uint * param_3, int param_4, int param_5, exynos_camera_buffer_type param_6, bool param_7, bool param_8) */

/* android::ExynosCameraBufferManager::setInfo(int, unsigned int*, unsigned int*, int, int,
   android::exynos_camera_buffer_type, bool, bool) */

uint android::ExynosCameraBufferManager::setInfo(void)

{
  uint uVar1;
  undefined4 param_5;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 1;
  uVar3 = in_stack_0000000c;
  uVar1 = setInfo();
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00078cc0 + 0x78cac,DAT_00078cc4 + 0x78cb0,DAT_00078cc8 + 0x78cb2,0x18b
                        ,param_5,in_stack_00000004,in_stack_00000008,uVar2,in_stack_0000000c,
                        in_stack_00000010,uVar3);
  }
  return uVar1;
}


