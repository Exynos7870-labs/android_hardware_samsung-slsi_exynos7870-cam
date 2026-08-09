/* Function: setInfo   @   00078d20 */
/* Signature: undefined __stdcall setInfo(int param_1, uint * param_2, uint * param_3, int param_4, int param_5, int param_6, exynos_camera_buffer_type param_7, buffer_manager_allocation_mode param_8, bool param_9, int param_10, int param_11, int param_12, int param_13, bool param_14) */

/* android::ExynosCameraBufferManager::setInfo(int, unsigned int*, unsigned int*, int, int, int,
   android::exynos_camera_buffer_type, android::buffer_manager_allocation_mode, bool, int, int, int,
   int, bool) */

int android::ExynosCameraBufferManager::setInfo(ExynosCameraBufferManager *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int param_6;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = param_6;
  uVar7 = in_stack_00000014;
  iVar1 = setInfo(param_1);
  if (iVar1 == 0) {
    iVar1 = ExynosCameraGraphicBufferAllocator::setSize
                      ((ExynosCameraGraphicBufferAllocator *)(param_1 + 0xfc8),in_stack_00000018,
                       in_stack_0000001c,in_stack_00000020);
    if (iVar1 == 0) {
      iVar1 = ExynosCameraGraphicBufferAllocator::setHalPixelFormat
                        ((ExynosCameraGraphicBufferAllocator *)(param_1 + 0xfc8),in_stack_00000024);
      if (iVar1 == 0) {
        return 0;
      }
      pcVar3 = "ERR(%s[%d]):m_graphicBufferAllocator.setHalPixelFormat(%d) fail";
      iVar2 = DAT_00078e18 + 0x78dae;
      uVar5 = 0x237;
      iVar4 = DAT_00078e1c + 0x78db4;
      param_6 = in_stack_00000024;
    }
    else {
      pcVar3 = "ERR(%s[%d]):m_graphicBufferAllocator.setSiz(%d, %d, %d) fail";
      uVar5 = 0x230;
      iVar2 = DAT_00078dd0 + 0x78d90;
      iVar4 = DAT_00078dd4 + 0x78d92;
      param_6 = in_stack_00000018;
      iVar6 = in_stack_0000001c;
      in_stack_0000000c = in_stack_00000020;
    }
  }
  else {
    iVar2 = DAT_00078dc4 + 0x78d5c;
    uVar5 = 0x229;
    pcVar3 = (char *)(DAT_00078dc8 + 0x78d60);
    iVar4 = DAT_00078dcc + 0x78d62;
  }
  __android_log_print(6,iVar2,pcVar3,iVar4,uVar5,param_6,iVar6,in_stack_0000000c,in_stack_00000010,
                      in_stack_00000014,in_stack_00000028,uVar7);
  return iVar1;
}


