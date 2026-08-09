/* Function: setHalVersion   @   000991f4 */
/* Signature: undefined __thiscall setHalVersion(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::setHalVersion(int) */

void __thiscall
android::ExynosCamera1Parameters::setHalVersion(ExynosCamera1Parameters *this,int param_1)

{
  *(int *)(this + 0x8474) = param_1;
  ExynosCameraActivityControl::setHalVersion
            (*(ExynosCameraActivityControl **)(this + 0x8408),param_1);
  __android_log_print(4,DAT_00099228 + 0x99220,"INFO(%s[%d]): m_halVersion(%d)","setHalVersion",
                      0x1939,*(undefined4 *)(this + 0x8474));
  return;
}


