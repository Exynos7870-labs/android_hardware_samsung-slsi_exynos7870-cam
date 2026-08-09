/* Function: getDstBufState   @   0004b530 */
/* Signature: undefined __thiscall getDstBufState(ExynosCameraFrameEntity * this, uint param_1) */

/* android::ExynosCameraFrameEntity::getDstBufState(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::getDstBufState(ExynosCameraFrameEntity *this,uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x12) {
    uVar1 = *(undefined4 *)(this + param_1 * 4 + 0x8e4);
  }
  else {
    uVar1 = 6;
    __android_log_print(6,DAT_0004b564 + 0x4b550,DAT_0004b568 + 0x4b548,"getDstBufState",0x797,
                        param_1);
  }
  return uVar1;
}


