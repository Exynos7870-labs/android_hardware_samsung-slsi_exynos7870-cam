/* Function: setDstBufState   @   00043a60 */
/* Signature: undefined __thiscall setDstBufState(ExynosCameraFrameEntity * this, entity_buffer_state param_1, uint param_2) */

/* android::ExynosCameraFrameEntity::setDstBufState(android::entity_buffer_state, unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::setDstBufState
          (ExynosCameraFrameEntity *this,undefined4 param_2,uint param_3)

{
  if (0x11 < param_3) {
    __android_log_print(6,DAT_00043a9c + 0x43a78,DAT_00043aa0 + 0x43a7e,"setDstBufState",0x780,
                        param_3);
    return 0xffffffea;
  }
  *(undefined4 *)(this + param_3 * 4 + 0x8e4) = param_2;
  if (param_3 != 0) {
    *(undefined4 *)(this + 0x8e4) = param_2;
  }
  return 0;
}


