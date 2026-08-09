/* Function: m_setFlashMode   @   000a7032 */
/* Signature: undefined __thiscall m_setFlashMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setFlashMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setFlashMode(ExynosCamera3Parameters *this,int param_1)

{
  *(int *)(this + 0x801c) = param_1;
  ExynosCameraActivityControl::setFlashMode
            (*(ExynosCameraActivityControl **)(this + 0x8380),param_1);
  return;
}


