/* Function: setDstRect   @   0004b2ec */
/* Signature: undefined __stdcall setDstRect(ExynosRect param_1) */

/* android::ExynosCameraFrameEntity::setDstRect(ExynosRect) */

undefined4
android::ExynosCameraFrameEntity::setDstRect
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined4 *)(param_1 + 0x8bc) = param_2;
  *(undefined4 *)(param_1 + 0x8c0) = param_3;
  *(undefined4 *)(param_1 + 0x8c4) = param_4;
  *(undefined4 *)(param_1 + 0x8c8) = param_5;
  *(undefined4 *)(param_1 + 0x8cc) = param_6;
  *(undefined4 *)(param_1 + 0x8d0) = param_7;
  *(undefined4 *)(param_1 + 0x8d4) = param_8;
  return 0;
}


