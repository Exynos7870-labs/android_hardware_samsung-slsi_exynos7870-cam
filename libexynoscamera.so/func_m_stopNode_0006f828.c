/* Function: m_stopNode   @   0006f828 */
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
  
  local_28 = **(int **)(DAT_0006f8dc + 0x6f838);
  __aeabi_memclr4(auStack_80,0x58);
  iVar2 = 0;
  local_8c[1] = DAT_0006f8e0 + 0x6f854;
  iVar3 = DAT_0006f8f8 + 0x6f862;
  iVar4 = DAT_0006f8fc + 0x6f864;
  local_8c[0] = DAT_0006f8e4 + 0x6f868;
  local_8c[2] = DAT_0006f8e8 + 0x6f86e;
  do {
    if (((*(int *)(this + iVar2 * 4 + 0x78) != 0) &&
        (iVar1 = m_isOtf(this,*(int *)(this + iVar2 * 4 + 0x140)), iVar1 == 0)) &&
       (iVar1 = (**(code **)(**(int **)(this + iVar2 * 4 + 0x78) + 0xa8))(), iVar1 != 0)) {
      __android_log_print(6,iVar3,iVar4,*(undefined4 *)(this + 0xfc0),this + 0x1ac,"m_stopNode",
                          0x6dc,iVar2,local_8c[iVar2],iVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x19);
  iVar2 = **(int **)(DAT_0006f900 + 0x6f8ca) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


