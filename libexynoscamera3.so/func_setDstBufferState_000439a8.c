/* Function: setDstBufferState   @   000439a8 */
/* Signature: undefined __thiscall setDstBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state param_2, uint param_3) */

/* android::ExynosCameraFrame::setDstBufferState(unsigned int, android::entity_buffer_state,
   unsigned int) */

int __thiscall
android::ExynosCameraFrame::setDstBufferState
          (ExynosCameraFrame *this,uint param_1,undefined4 param_3,uint param_4)

{
  ExynosCameraFrameEntity *pEVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_4 < 0x12) {
    pEVar1 = (ExynosCameraFrameEntity *)searchEntityByPipeId(this,param_1);
    if (pEVar1 != (ExynosCameraFrameEntity *)0x0) {
      iVar2 = ExynosCameraFrameEntity::setDstBufState(pEVar1,param_3,param_4);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00043a34 + 0x439f2,DAT_00043a38 + 0x439f4,"setDstBufferState",
                            0x214,iVar2);
        return iVar2;
      }
      iVar2 = *(int *)(pEVar1 + 0x934);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x8e0) != 4)) {
        *(undefined4 *)(iVar2 + 0x8e0) = param_3;
      }
      return 0;
    }
    uVar4 = 0x20e;
    iVar2 = DAT_00043a50 + 0x43a0a;
    iVar3 = DAT_00043a54 + 0x43a0c;
  }
  else {
    iVar2 = DAT_00043a58 + 0x439c2;
    uVar4 = 0x208;
    iVar3 = DAT_00043a5c + 0x439c8;
    param_1 = param_4;
  }
  __android_log_print(6,iVar2,iVar3,"setDstBufferState",uVar4,param_1);
  return -0x16;
}


