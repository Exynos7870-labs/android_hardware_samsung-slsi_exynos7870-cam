/* Function: setFrameHoldCount   @   0005aacc */
/* Signature: undefined __thiscall setFrameHoldCount(ExynosCameraFrameSelector * this, int param_1) */

/* android::ExynosCameraFrameSelector::setFrameHoldCount(int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::setFrameHoldCount(ExynosCameraFrameSelector *this,int param_1)

{
  if (param_1 < 0) {
    __android_log_print(6,DAT_0005ab00 + 0x5aaf4,DAT_0005ab04 + 0x5aaee,"setFrameHoldCount",0x36a,
                        param_1);
    return 0xffffffea;
  }
  *(int *)(this + 0xb0) = param_1;
  return 0;
}


