/* Function: release   @   0008c524 */
/* Signature: undefined __thiscall release(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::release() */

undefined4 __thiscall android::ExynosCameraFrameSelector::release(ExynosCameraFrameSelector *this)

{
  int iVar1;
  
  iVar1 = m_release(this,(ExynosCameraList *)this);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0008c570 + 0x8c53e,"DEBUG(%s[%d]):m_frameHoldList release failed ",
                        "release",0x20);
  }
  iVar1 = m_release(this,(ExynosCameraList *)(this + 0x30));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0008c5ac + 0x8c55c,"DEBUG(%s[%d]):m_hdrFrameHoldList release failed ",
                        "release",0x24);
  }
  this[0x7c] = (ExynosCameraFrameSelector)0x0;
  return 0;
}


