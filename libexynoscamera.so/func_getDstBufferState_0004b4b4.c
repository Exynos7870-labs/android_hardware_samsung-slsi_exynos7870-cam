/* Function: getDstBufferState   @   0004b4b4 */
/* Signature: undefined __thiscall getDstBufferState(ExynosCameraFrame * this, uint param_1, entity_buffer_state * param_2, uint param_3) */

/* android::ExynosCameraFrame::getDstBufferState(unsigned int, android::entity_buffer_state*,
   unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrame::getDstBufferState
          (ExynosCameraFrame *this,uint param_1,entity_buffer_state *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 < 0x12) {
    iVar1 = searchEntityByPipeId(this,param_1);
    if (iVar1 != 0) {
      *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + param_3 * 4 + 0x8e4);
      return 0;
    }
    uVar3 = 0x1e9;
    iVar1 = DAT_0004b50c + 0x4b4fa;
    iVar2 = DAT_0004b510 + 0x4b4fc;
    param_3 = param_1;
  }
  else {
    iVar1 = DAT_0004b528 + 0x4b4ce;
    uVar3 = 0x1e3;
    iVar2 = DAT_0004b52c + 0x4b4d4;
  }
  __android_log_print(6,iVar1,iVar2,"getDstBufferState",uVar3,param_3);
  return 0xffffffea;
}


