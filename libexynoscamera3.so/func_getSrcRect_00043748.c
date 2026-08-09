/* Function: getSrcRect   @   00043748 */
/* Signature: undefined __thiscall getSrcRect(ExynosCameraFrameEntity * this, ExynosRect * param_1) */

/* android::ExynosCameraFrameEntity::getSrcRect(ExynosRect*) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::getSrcRect(ExynosCameraFrameEntity *this,ExynosRect *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x8a0);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x8a4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x8a8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x8ac);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x8b0);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(this + 0x8b4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x8b8);
  return 0;
}


