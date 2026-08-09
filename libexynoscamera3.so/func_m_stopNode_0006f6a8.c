/* Function: m_stopNode   @   0006f6a8 */
/* Signature: undefined __thiscall m_stopNode(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_stopNode() */

void __thiscall android::ExynosCameraPipe::m_stopNode(ExynosCameraPipe *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8c [3];
  undefined1 auStack_80 [88];
  int local_28;
  
  local_28 = **(int **)(DAT_0006f75c + 0x6f6b8);
  __aeabi_memclr4(auStack_80,0x58);
  iVar2 = 0;
  local_8c[1] = DAT_0006f760 + 0x6f6d4;
  iVar3 = DAT_0006f778 + 0x6f6e2;
  iVar4 = DAT_0006f77c + 0x6f6e4;
  local_8c[0] = DAT_0006f764 + 0x6f6e8;
  local_8c[2] = DAT_0006f768 + 0x6f6ee;
  do {
    if (((*(int *)(this + iVar2 * 4 + 0x78) != 0) &&
        (iVar1 = m_isOtf(this,*(int *)(this + iVar2 * 4 + 0x140)), iVar1 == 0)) &&
       (iVar1 = (**(code **)(**(int **)(this + iVar2 * 4 + 0x78) + 0xa8))(), iVar1 != 0)) {
      __android_log_print(6,iVar3,iVar4,*(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_stopNode",
                          0x6dc,iVar2,local_8c[iVar2],iVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x19);
  iVar2 = **(int **)(DAT_0006f780 + 0x6f74a) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


