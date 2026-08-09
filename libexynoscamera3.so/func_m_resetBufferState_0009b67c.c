/* Function: m_resetBufferState   @   0009b67c */
/* Signature: undefined __thiscall m_resetBufferState(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2) */

/* android::ExynosCamera3::m_resetBufferState(unsigned int, android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_resetBufferState
          (ExynosCamera3 *this,uint param_1,ExynosCameraFrame *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0009b7e8 + 0x9b68c);
  local_1c = 0;
  if (param_2 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0009b828 + 0x9b6fc,DAT_0009b82c + 0x9b6fe,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_resetBufferState",0x10d8);
    goto LAB_0009b72c;
  }
  iVar1 = ExynosCameraFrame::getSrcBufferState(param_2,param_1,(entity_buffer_state *)&local_1c);
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar5 = 0x10df;
    iVar3 = DAT_0009b824 + 0x9b724;
    iVar2 = DAT_0009b820 + 0x9b728;
LAB_0009b726:
    __android_log_print(6,iVar2,iVar3,uVar4,this + 0x8c,"m_resetBufferState",uVar5,param_1,iVar1);
  }
  else {
    if ((local_1c == 0) || (local_1c == 6)) {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = 0x10e6;
      iVar1 = DAT_0009b800 + 0x9b6d4;
      iVar2 = DAT_0009b804 + 0x9b6d6;
    }
    else {
      ExynosCameraFrame::setSrcBufferState(param_2,param_1,1);
      iVar1 = ExynosCameraFrame::getDstBufferState
                        (param_2,param_1,(entity_buffer_state *)&local_1c,0);
      if (iVar1 < 0) {
        uVar4 = *(undefined4 *)(this + 0x88);
        uVar5 = 0x10ee;
        iVar3 = DAT_0009b81c + 0x9b7a6;
        iVar2 = DAT_0009b818 + 0x9b7aa;
        goto LAB_0009b726;
      }
      if ((local_1c != 0) && (local_1c != 6)) {
        iVar1 = ExynosCameraFrame::setDstBufferState(param_2,param_1,1,0);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_0009b810 + 0x9b7de,DAT_0009b814 + 0x9b7e0,
                              *(undefined4 *)(this + 0x88),this + 0x8c,"m_resetBufferState",0x10f5,
                              param_1,iVar1);
        }
        goto LAB_0009b72c;
      }
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = 0x10f7;
      iVar1 = DAT_0009b808 + 0x9b786;
      iVar2 = DAT_0009b80c + 0x9b78a;
    }
    __android_log_print(5,iVar1,iVar2,uVar4,this + 0x8c,"m_resetBufferState",uVar5,param_1,local_1c)
    ;
  }
LAB_0009b72c:
  iVar1 = **(int **)(DAT_0009b830 + 0x9b734) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


