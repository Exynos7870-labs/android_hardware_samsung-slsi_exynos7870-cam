/* Function: m_polling   @   0004e260 */
/* Signature: undefined __thiscall m_polling(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_polling() */

void __thiscall android::ExynosCameraNode::m_polling(ExynosCameraNode *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0004e344 + 0x4e272);
  if (*(int *)(this + 0x11d4) != 999) {
    local_24 = *(undefined4 *)(this + 0x21c);
    iVar5 = 0;
    iVar3 = 0;
    uStack_20 = 0x14d;
    iVar4 = 0x28;
    while( true ) {
      iVar1 = iVar3;
      iVar2 = iVar4 + 1;
      do {
        iVar4 = iVar2;
        iVar3 = iVar1;
        if (iVar4 == 1) {
          goto LAB_0004e2f6;
        }
        iVar3 = __poll_chk(&local_24,1,0x32,8);
        if (iVar3 < 0) {
          iVar5 = -1;
          goto LAB_0004e2a8;
        }
        iVar1 = 0;
        iVar2 = iVar4 + -1;
      } while (iVar3 == 0);
      if (((int)uStack_20._2_2_ & 1U) != 0) break;
      if ((int)uStack_20._2_2_ << 0x1c < 0) {
        iVar5 = -1;
      }
LAB_0004e2a8:
      iVar4 = iVar4 + -2;
    }
    if ((iVar4 + -1 < 2) || (iVar5 < 0)) {
LAB_0004e2f6:
      __android_log_print(6,DAT_0004e354 + 0x4e31e,DAT_0004e358 + 0x4e31a,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_polling",
                          *(undefined4 *)(this + 0x21c),iVar3,(int)uStack_20._2_2_,iVar4 + -2);
    }
  }
  iVar3 = **(int **)(DAT_0004e35c + 0x4e332) - local_1c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


