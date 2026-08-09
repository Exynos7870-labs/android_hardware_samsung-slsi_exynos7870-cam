/* Function: m_allocBuffers   @   0009fdf4 */
/* Signature: undefined __stdcall m_allocBuffers(ExynosCameraBufferManager * param_1, int param_2, uint * param_3, uint * param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, bool param_8, bool param_9) */

/* android::ExynosCamera3::m_allocBuffers(android::ExynosCameraBufferManager*, int, unsigned int*,
   unsigned int*, int, int, android::exynos_camera_buffer_type, bool, bool) */

uint android::ExynosCamera3::m_allocBuffers(ExynosCamera3 *param_1)

{
  uint uVar1;
  undefined4 param_6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000014;
  
  uVar1 = m_allocBuffers(param_1);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009fe60 + 0x9fe4c,DAT_0009fe64 + 0x9fe4e,
                        *(undefined4 *)(param_1 + 0x88),param_1 + 0x8c,DAT_0009fe5c + 0x9fe42,0x1cfa
                        ,param_6,in_stack_00000008,in_stack_0000000c,in_stack_00000014);
  }
  return uVar1;
}


