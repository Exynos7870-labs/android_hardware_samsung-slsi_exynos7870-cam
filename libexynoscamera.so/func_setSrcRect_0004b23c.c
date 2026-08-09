/* Function: setSrcRect   @   0004b23c */
/* Signature: undefined __stdcall setSrcRect(ExynosRect param_1) */

/* android::ExynosCameraFrameEntity::setSrcRect(ExynosRect) */

undefined4
android::ExynosCameraFrameEntity::setSrcRect
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined4 *)(param_1 + 0x8a0) = param_2;
  *(undefined4 *)(param_1 + 0x8a4) = param_3;
  *(undefined4 *)(param_1 + 0x8a8) = param_4;
  *(undefined4 *)(param_1 + 0x8ac) = param_5;
  *(undefined4 *)(param_1 + 0x8b0) = param_6;
  *(undefined4 *)(param_1 + 0x8b4) = param_7;
  *(undefined4 *)(param_1 + 0x8b8) = param_8;
  return 0;
}


