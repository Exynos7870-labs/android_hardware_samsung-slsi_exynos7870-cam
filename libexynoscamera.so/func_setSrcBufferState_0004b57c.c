/* Function: setSrcBufferState   @   0004b57c */
/* Signature: undefined __thiscall setSrcBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state param_2) */

/* android::ExynosCameraFrame::setSrcBufferState(unsigned int, android::entity_buffer_state) */

undefined4 __thiscall
android::ExynosCameraFrame::setSrcBufferState
          (ExynosCameraFrame *this,uint param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004b5bc + 0x4b5ac,DAT_0004b5c0 + 0x4b5ae,"setSrcBufferState",0x1f8,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    if (*(int *)(iVar1 + 0x8e0) != 4) {
      *(undefined4 *)(iVar1 + 0x8e0) = param_3;
    }
    uVar2 = 0;
  }
  return uVar2;
}


