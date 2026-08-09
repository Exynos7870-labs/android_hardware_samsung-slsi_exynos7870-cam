/* Function: getDstRect   @   000437e8 */
/* Signature: undefined __thiscall getDstRect(ExynosCameraFrameEntity * this, ExynosRect * param_1) */

/* android::ExynosCameraFrameEntity::getDstRect(ExynosRect*) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::getDstRect(ExynosCameraFrameEntity *this,ExynosRect *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x8bc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x8c0);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x8c4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x8c8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x8cc);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x8d0);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x8d4);
  return 0;
}


