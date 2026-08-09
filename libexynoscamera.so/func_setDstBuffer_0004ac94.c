/* Function: setDstBuffer   @   0004ac94 */
/* Signature: undefined __stdcall setDstBuffer(uint param_1, ExynosCameraBuffer param_2, uint param_3) */

/* android::ExynosCameraFrame::setDstBuffer(unsigned int, android::ExynosCameraBuffer, unsigned int)
    */

void android::ExynosCameraFrame::setDstBuffer
               (ExynosCameraFrame *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint in_stack_0000006c;
  uint local_108 [26];
  uint local_a0;
  ExynosCameraBuffer aEStack_98 [116];
  int local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar4 = in_stack_0000006c;
  local_24 = **(int **)(DAT_0004adc4 + 0x4aca6);
  local_8 = param_3;
  uStack_4 = param_4;
  if (in_stack_0000006c < 0x12) {
    iVar5 = searchEntityByPipeId(param_1,param_2);
    uVar2 = uStack_4;
    uVar1 = local_8;
    if (iVar5 != 0) {
      local_a0 = uVar4;
      iVar6 = 0x68;
      puVar8 = local_108;
      puVar3 = (undefined4 *)register0x00000054;
      do {
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + -4;
        *puVar8 = *puVar3;
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
      uVar4 = ExynosCameraFrameEntity::setDstBuf(iVar5,uVar1,uVar2,param_5);
      if (uVar4 == 0) {
        iVar5 = *(int *)(iVar5 + 0x934);
        if (iVar5 == 0) goto LAB_0004ad30;
        __aeabi_memcpy4(aEStack_98,&local_8,0x74);
        iVar6 = *(int *)(iVar5 + 0x8e0);
        if (iVar6 == 4) goto LAB_0004ad30;
        iVar7 = extraout_r1;
        if (iVar6 != 1) {
          iVar7 = *(int *)(iVar5 + 0x8dc);
        }
        if (iVar6 == 1 || iVar7 == 1) {
          ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(iVar5 + 4),aEStack_98);
          if (*(int *)(iVar5 + 0x8e0) != 4) {
            *(undefined4 *)(iVar5 + 0x8e0) = 2;
          }
          goto LAB_0004ad30;
        }
        iVar5 = DAT_0004add4 + 0x4ad9c;
        local_108[0] = 0x711;
        local_108[1] = iVar6;
        __android_log_print(6,iVar5,DAT_0004add8 + 0x4ada2,DAT_0004addc + 0x4ada4);
        local_108[0] = 0x10e;
        local_108[1] = 0xffffffda;
        iVar6 = DAT_0004ade0 + 0x4adbe;
        iVar7 = DAT_0004ade4 + 0x4adc0;
      }
      else {
        iVar5 = DAT_0004adc8 + 0x4ad06;
        local_108[0] = 0x105;
        iVar6 = DAT_0004adcc + 0x4ad0c;
        iVar7 = DAT_0004add0 + 0x4ad0e;
        local_108[1] = uVar4;
      }
      __android_log_print(6,iVar5,iVar6,iVar7);
      goto LAB_0004ad30;
    }
    iVar5 = DAT_0004ade8 + 0x4ad20;
    local_108[0] = 0xff;
    iVar6 = DAT_0004adec + 0x4ad26;
    iVar7 = DAT_0004adf0 + 0x4ad28;
    local_108[1] = param_2;
  }
  else {
    iVar5 = DAT_0004adf4 + 0x4acbe;
    iVar6 = DAT_0004adf8 + 0x4acc0;
    local_108[0] = 0xf9;
    local_108[1] = in_stack_0000006c;
    iVar7 = DAT_0004adfc + 0x4acc6;
  }
  __android_log_print(6,iVar5,iVar6,iVar7);
LAB_0004ad30:
  iVar5 = **(int **)(DAT_0004ae00 + 0x4ad38) - local_24;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


