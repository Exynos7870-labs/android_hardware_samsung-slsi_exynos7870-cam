/* Function: m_allocBuffers   @   0008eb34 */
/* Signature: undefined __stdcall m_allocBuffers(ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, bool param_8, bool param_9) */

/* android::ExynosCamera::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, int, android::exynos_camera_buffer_type, bool, bool) */

uint android::ExynosCamera::m_allocBuffers(ExynosCamera *param_1)

{
  uint uVar1;
  undefined4 param_6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000014;
  
  uVar1 = m_allocBuffers(param_1);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0008eb9c + 0x8eb8a,DAT_0008eba0 + 0x8eb8c,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,DAT_0008eb98 + 0x8eb80,0x11e7
                        ,param_6,in_stack_00000008,in_stack_0000000c,in_stack_00000014);
  }
  return uVar1;
}


