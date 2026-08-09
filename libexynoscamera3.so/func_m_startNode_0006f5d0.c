/* Function: m_startNode   @   0006f5d0 */
/* Signature: undefined __thiscall m_startNode(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_startNode() */

void __thiscall android::ExynosCameraPipe::m_startNode(ExynosCameraPipe *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [84];
  int local_1c [2];
  
  local_1c[1] = **(int **)(DAT_0006f680 + 0x6f5e0);
  __aeabi_memclr4(auStack_70,0x58);
  iVar1 = 0;
  while (((*(int *)(this + iVar1 * 4 + 0xd8) == 0 ||
          (iVar2 = m_isOtf(this,*(int *)(this + iVar1 * 4 + 0x1a0)), iVar2 != 0)) ||
         (iVar2 = (**(code **)(**(int **)(this + iVar1 * 4 + 0xd8) + 0xa4))(), iVar2 == 0))) {
    iVar2 = iVar1 + 0x18;
    iVar1 = iVar1 + -1;
    if (iVar2 < 1) {
LAB_0006f668:
      iVar1 = **(int **)(DAT_0006f6a4 + 0x6f670) - local_1c[1];
      if (iVar1 == 0) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar1);
    }
  }
  __android_log_print(6,DAT_0006f69c + 0x6f662,DAT_0006f6a0 + 0x6f664,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"m_startNode",0x6c7,iVar1 + 0x18,local_1c[iVar1],iVar2);
  goto LAB_0006f668;
}


