/* Function: m_clearNode   @   0006f784 */
/* Signature: undefined __thiscall m_clearNode(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_clearNode() */

void __thiscall android::ExynosCameraPipe::m_clearNode(ExynosCameraPipe *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_80 [3];
  undefined1 auStack_74 [88];
  int local_1c;
  
  local_1c = **(int **)(DAT_0006f820 + 0x6f798);
  __aeabi_memclr4(auStack_74,0x58);
  local_80[1] = DAT_0006f824 + 0x6f7b0;
  local_80[0] = DAT_0006f828 + 0x6f7b6;
  local_80[2] = DAT_0006f82c + 0x6f7bc;
  iVar3 = 0;
  while ((*(int **)(this + iVar3 * 4 + 0x78) == (int *)0x0 ||
         (iVar2 = (**(code **)(**(int **)(this + iVar3 * 4 + 0x78) + 0x6c))(), iVar2 == 0))) {
    bVar1 = 0x17 < iVar3;
    iVar3 = iVar3 + 1;
    if (bVar1) {
LAB_0006f804:
      iVar3 = **(int **)(DAT_0006f844 + 0x6f80c) - local_1c;
      if (iVar3 == 0) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar3);
    }
  }
  __android_log_print(6,DAT_0006f83c + 0x6f7fe,DAT_0006f840 + 0x6f800,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"m_clearNode",0x6ee,iVar3,local_80[iVar3],iVar2);
  goto LAB_0006f804;
}


