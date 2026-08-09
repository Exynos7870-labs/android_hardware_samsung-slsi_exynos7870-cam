/* Function: setDstBuffer   @   00043054 */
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
  local_24 = **(int **)(DAT_00043184 + 0x43066);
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
        if (iVar5 == 0) goto LAB_000430f0;
        __aeabi_memcpy4(aEStack_98,&local_8,0x74);
        iVar6 = *(int *)(iVar5 + 0x8e0);
        if (iVar6 == 4) goto LAB_000430f0;
        iVar7 = extraout_r1;
        if (iVar6 != 1) {
          iVar7 = *(int *)(iVar5 + 0x8dc);
        }
        if (iVar6 == 1 || iVar7 == 1) {
          ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(iVar5 + 4),aEStack_98);
          if (*(int *)(iVar5 + 0x8e0) != 4) {
            *(undefined4 *)(iVar5 + 0x8e0) = 2;
          }
          goto LAB_000430f0;
        }
        iVar5 = DAT_00043194 + 0x4315c;
        local_108[0] = 0x711;
        local_108[1] = iVar6;
        __android_log_print(6,iVar5,DAT_00043198 + 0x43162,DAT_0004319c + 0x43164);
        local_108[0] = 0x10e;
        local_108[1] = 0xffffffda;
        iVar6 = DAT_000431a0 + 0x4317e;
        iVar7 = DAT_000431a4 + 0x43180;
      }
      else {
        iVar5 = DAT_00043188 + 0x430c6;
        local_108[0] = 0x105;
        iVar6 = DAT_0004318c + 0x430cc;
        iVar7 = DAT_00043190 + 0x430ce;
        local_108[1] = uVar4;
      }
      __android_log_print(6,iVar5,iVar6,iVar7);
      goto LAB_000430f0;
    }
    iVar5 = DAT_000431a8 + 0x430e0;
    local_108[0] = 0xff;
    iVar6 = DAT_000431ac + 0x430e6;
    iVar7 = DAT_000431b0 + 0x430e8;
    local_108[1] = param_2;
  }
  else {
    iVar5 = DAT_000431b4 + 0x4307e;
    iVar6 = DAT_000431b8 + 0x43080;
    local_108[0] = 0xf9;
    local_108[1] = in_stack_0000006c;
    iVar7 = DAT_000431bc + 0x43086;
  }
  __android_log_print(6,iVar5,iVar6,iVar7);
LAB_000430f0:
  iVar5 = **(int **)(DAT_000431c0 + 0x430f8) - local_24;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


