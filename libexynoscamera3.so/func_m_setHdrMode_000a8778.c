/* Function: m_setHdrMode   @   000a8778 */
/* Signature: undefined __thiscall m_setHdrMode(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::m_setHdrMode(bool) */

void __thiscall
android::ExynosCamera3Parameters::m_setHdrMode(ExynosCamera3Parameters *this,bool param_1)

{
  this[0x8059] = (ExynosCamera3Parameters)param_1;
  ExynosCameraActivityControl::setHdrMode(*(ExynosCameraActivityControl **)(this + 0x8380),param_1);
  return;
}


