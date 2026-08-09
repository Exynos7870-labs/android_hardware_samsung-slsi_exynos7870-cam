/* Function: setHalVersion   @   0008510c */
/* Signature: undefined __thiscall setHalVersion(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::setHalVersion(int) */

void __thiscall
android::ExynosCameraActivityControl::setHalVersion(ExynosCameraActivityControl *this,int param_1)

{
  *(int *)(this + 0x24) = param_1;
  __android_log_print(4,DAT_0008512c + 0x85126,"INFO(%s[%d]): m_halVersion(%d)","setHalVersion",
                      0x392,param_1);
  return;
}


