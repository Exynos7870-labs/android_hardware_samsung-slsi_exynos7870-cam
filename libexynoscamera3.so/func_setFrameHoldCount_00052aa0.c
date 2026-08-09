/* Function: setFrameHoldCount   @   00052aa0 */
/* Signature: undefined __thiscall setFrameHoldCount(ExynosCameraFrameSelector * this, int param_1) */

/* android::ExynosCameraFrameSelector::setFrameHoldCount(int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::setFrameHoldCount(ExynosCameraFrameSelector *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_00052ad0 + 0x52ac6,DAT_00052ad4 + 0x52ac0,"setFrameHoldCount",0x36a,
                        param_1);
    return 0xffffffea;
  }
  *(int *)(this + 0x78) = param_1;
  return 0;
}


