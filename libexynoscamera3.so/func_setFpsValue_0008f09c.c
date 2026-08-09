/* Function: setFpsValue   @   0008f09c */
/* Signature: undefined __thiscall setFpsValue(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::setFpsValue(int) */

void __thiscall
android::ExynosCameraActivityControl::setFpsValue(ExynosCameraActivityControl *this,int param_1)

{
  *(int *)(this + 0x18) = param_1;
  ExynosCameraActivityAutofocus::setFpsValue(*(ExynosCameraActivityAutofocus **)(this + 8),param_1);
  ExynosCameraActivityFlash::setFpsValue
            (*(ExynosCameraActivityFlash **)(this + 0xc),*(int *)(this + 0x18));
  __android_log_print(4,DAT_0008f0d0 + 0x8f0c8,"INFO(%s[%d]): m_fpsValue(%d)","setFpsValue",0x387,
                      *(undefined4 *)(this + 0x18));
  return;
}


