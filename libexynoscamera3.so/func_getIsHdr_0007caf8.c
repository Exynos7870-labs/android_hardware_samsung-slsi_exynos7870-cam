/* Function: getIsHdr   @   0007caf8 */
/* Signature: undefined __thiscall getIsHdr(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::getIsHdr() */

bool __thiscall
android::ExynosCameraActivitySpecialCapture::getIsHdr(ExynosCameraActivitySpecialCapture *this)

{
  return *(int *)(this + 0x18) == 1;
}


