/* Function: setHalVersion   @   000a1e64 */
/* Signature: undefined __thiscall setHalVersion(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::setHalVersion(int) */

void __thiscall
android::ExynosCamera3Parameters::setHalVersion(ExynosCamera3Parameters *this,int param_1)

{
  *(int *)(this + 0x83dc) = param_1;
  ExynosCameraActivityControl::setHalVersion
            (*(ExynosCameraActivityControl **)(this + 0x8380),param_1);
  __android_log_print(4,DAT_000a1eb0 + 0xa1e9a,"[CAM_ID(%d)][%s]-INFO(%s[%d]):m_halVersion(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"setHalVersion",0x2349,
                      *(undefined4 *)(this + 0x83dc));
  return;
}


