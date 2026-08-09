/* Function: m_dqBuf   @   00057230 */
/* Signature: undefined __thiscall m_dqBuf(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNode::m_dqBuf(android::ExynosCameraBuffer*, int*) */

void __thiscall
android::ExynosCameraNode::m_dqBuf(ExynosCameraNode *this,ExynosCameraBuffer *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_240;
  undefined4 local_23c;
  byte local_234;
  undefined4 local_210;
  undefined1 *puStack_20c;
  uint local_208;
  undefined1 auStack_1f8 [480];
  int local_18;
  
  local_18 = **(int **)(DAT_00057354 + 0x57242);
  __aeabi_memclr8(&local_240,0x44);
  __aeabi_memclr8(auStack_1f8,0x1e0);
  local_23c = *(undefined4 *)(this + 0x2f4);
  local_210 = *(undefined4 *)(this + 0x2f8);
  local_208 = (uint)(byte)this[0x2dc];
  *(undefined4 *)(this + 0xc) = 4;
  puStack_20c = auStack_1f8;
  if (*(int *)(this + 0x11d4) == 999) {
    piVar4 = *(int **)(this + 0x11dc);
    piVar2 = (int *)piVar4[2];
    piVar6 = piVar2;
    if (piVar2 == piVar4) {
      local_240 = 0;
    }
    else {
      do {
        piVar1 = piVar6 + 2;
        piVar6 = (int *)*piVar1;
      } while (piVar4 != (int *)*piVar1);
      local_240 = *piVar2;
      iVar5 = piVar2[1];
      iVar7 = piVar2[2];
      *(int *)(iVar5 + 8) = iVar7;
      *(int *)(iVar7 + 4) = iVar5;
      if (piVar2 != (int *)0x0) {
        operator_delete(piVar2);
      }
    }
  }
  else {
    uVar3 = exynos_v4l2_dqbuf(*(undefined4 *)(this + 0x21c),&local_240);
    if (0x7fffffff < uVar3) {
      if (uVar3 != 0xfffffff5) {
        __android_log_print(6,DAT_00057360 + 0x5734e,
                            "[CAM_ID(%d)][%s]-ERR(%s):exynos_v4l2_dqbuf(fd:%d) fail (%d)",
                            *(undefined4 *)(this + 0x214),this + 0x12,"m_dqBuf",
                            *(undefined4 *)(this + 0x21c),uVar3);
      }
      goto LAB_00057314;
    }
  }
  *(undefined4 *)(this + 0xc) = 5;
  if ((int)((uint)local_234 << 0x19) < 0) {
    __android_log_print(6,DAT_000573a0 + 0x572f8,DAT_000573a4 + 0x572fa,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_dqBuf",
                        *(undefined4 *)(this + 0x21c),0x40);
  }
  *param_2 = local_240;
  m_getBufferQ(this,param_1,param_2);
LAB_00057314:
  iVar5 = **(int **)(DAT_000573a8 + 0x5731c) - local_18;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


