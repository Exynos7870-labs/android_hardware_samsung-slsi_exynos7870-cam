/* Function: setDstBuffer   @   00043278 */
/* Signature: undefined __thiscall setDstBuffer(ExynosCameraFrame * this, uint param_1, ExynosCameraBuffer param_2, uint param_3, int param_4) */

/* android::ExynosCameraFrame::setDstBuffer(unsigned int, android::ExynosCameraBuffer, unsigned int,
   int) */

void __thiscall
android::ExynosCameraFrame::setDstBuffer
          (ExynosCameraFrame *this,uint param_1,undefined4 param_3,undefined4 param_4,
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
  int in_stack_00000070;
  uint local_110 [26];
  uint local_a8;
  ExynosCameraBuffer aEStack_a0 [120];
  int local_28;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar4 = in_stack_0000006c;
  local_28 = **(int **)(DAT_000433c0 + 0x4328a);
  local_8 = param_3;
  uStack_4 = param_4;
  if (in_stack_0000006c < 0x12) {
    iVar6 = searchEntityByPipeId(this,param_1);
    uVar2 = uStack_4;
    uVar1 = local_8;
    iVar5 = in_stack_00000070;
    if (iVar6 != 0) {
      local_a8 = uVar4;
      iVar7 = 0x68;
      puVar8 = local_110;
      puVar3 = (undefined4 *)register0x00000054;
      do {
        puVar3 = puVar3 + 1;
        iVar7 = iVar7 + -4;
        *puVar8 = *puVar3;
        puVar8 = puVar8 + 1;
      } while (iVar7 != 0);
      uVar4 = ExynosCameraFrameEntity::setDstBuf(iVar6,uVar1,uVar2,param_5);
      if (uVar4 == 0) {
        iVar6 = *(int *)(iVar6 + 0x934);
        if ((iVar6 == 0) ||
           ((*(char *)(iVar6 + 0x938) != '\0' && (*(int *)(iVar6 + 0x93c) != iVar5))))
        goto LAB_0004331c;
        __aeabi_memcpy4(aEStack_a0,&local_8,0x74);
        iVar5 = *(int *)(iVar6 + 0x8e0);
        if (iVar5 == 4) goto LAB_0004331c;
        iVar7 = extraout_r1;
        if (iVar5 != 1) {
          iVar7 = *(int *)(iVar6 + 0x8dc);
        }
        if (iVar5 == 1 || iVar7 == 1) {
          ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(iVar6 + 4),aEStack_a0);
          if (*(int *)(iVar6 + 0x8e0) != 4) {
            *(undefined4 *)(iVar6 + 0x8e0) = 2;
          }
          goto LAB_0004331c;
        }
        iVar6 = DAT_000433d0 + 0x43396;
        local_110[0] = 0x711;
        local_110[1] = iVar5;
        __android_log_print(6,iVar6,DAT_000433d4 + 0x4339c,DAT_000433d8 + 0x4339e);
        local_110[0] = 0x148;
        local_110[1] = 0xffffffda;
        iVar5 = DAT_000433dc + 0x433b8;
        iVar7 = DAT_000433e0 + 0x433ba;
      }
      else {
        iVar6 = DAT_000433c4 + 0x432f0;
        local_110[0] = 0x12a;
        iVar5 = DAT_000433c8 + 0x432f6;
        iVar7 = DAT_000433cc + 0x432f8;
        local_110[1] = uVar4;
      }
      __android_log_print(6,iVar6,iVar5,iVar7);
      goto LAB_0004331c;
    }
    iVar5 = DAT_000433e4 + 0x4330c;
    local_110[0] = 0x124;
    iVar6 = DAT_000433e8 + 0x43312;
    iVar7 = DAT_000433ec + 0x43314;
    local_110[1] = param_1;
  }
  else {
    iVar5 = DAT_000433f0 + 0x432a4;
    iVar6 = DAT_000433f4 + 0x432a6;
    local_110[0] = 0x11e;
    local_110[1] = in_stack_0000006c;
    iVar7 = DAT_000433f8 + 0x432ac;
  }
  __android_log_print(6,iVar5,iVar6,iVar7);
LAB_0004331c:
  iVar5 = **(int **)(DAT_000433fc + 0x43324) - local_28;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


