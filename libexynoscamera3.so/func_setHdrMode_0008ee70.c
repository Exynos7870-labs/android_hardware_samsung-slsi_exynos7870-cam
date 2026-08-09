/* Function: setHdrMode   @   0008ee70 */
/* Signature: undefined __thiscall setHdrMode(ExynosCameraActivityControl * this, bool param_1) */

/* android::ExynosCameraActivityControl::setHdrMode(bool) */

void __thiscall
android::ExynosCameraActivityControl::setHdrMode(ExynosCameraActivityControl *this,bool param_1)

{
  ExynosCameraActivitySpecialCapture::setCaptureMode
            (*(ExynosCameraActivitySpecialCapture **)(this + 0x10),param_1);
  return;
}


