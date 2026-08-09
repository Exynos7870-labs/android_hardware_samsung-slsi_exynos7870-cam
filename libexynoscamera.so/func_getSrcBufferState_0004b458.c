/* Function: getSrcBufferState   @   0004b458 */
/* Signature: undefined __thiscall getSrcBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state * param_2) */

/* android::ExynosCameraFrame::getSrcBufferState(unsigned int, android::entity_buffer_state*) */

undefined4 __thiscall
android::ExynosCameraFrame::getSrcBufferState
          (ExynosCameraFrame *this,uint param_1,entity_buffer_state *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004b490 + 0x4b482,DAT_0004b494 + 0x4b484,"getSrcBufferState",0x1d5,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x8e0);
    uVar2 = 0;
  }
  return uVar2;
}


