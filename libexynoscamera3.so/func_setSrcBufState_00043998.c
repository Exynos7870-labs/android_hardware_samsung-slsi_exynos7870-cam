/* Function: setSrcBufState   @   00043998 */
/* Signature: undefined __thiscall setSrcBufState(ExynosCameraFrameEntity * this, entity_buffer_state param_1) */

/* android::ExynosCameraFrameEntity::setSrcBufState(android::entity_buffer_state) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::setSrcBufState(ExynosCameraFrameEntity *this,undefined4 param_2)

{
  if (*(int *)(this + 0x8e0) != 4) {
    *(undefined4 *)(this + 0x8e0) = param_2;
  }
  return 0;
}


