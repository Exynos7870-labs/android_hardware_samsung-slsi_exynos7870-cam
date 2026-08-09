/* Function: release   @   00080740 */
/* Signature: undefined __thiscall release(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::release() */

undefined4 __thiscall android::ExynosCameraFrameSelector::release(ExynosCameraFrameSelector *this)

{
  int iVar1;
  
  iVar1 = m_release(this,(ExynosCameraList *)(this + 8));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000807ac + 0x8075c,"DEBUG(%s[%d]):m_frameHoldList release failed ",
                        "release",0x20);
  }
  iVar1 = m_release(this,(ExynosCameraList *)(this + 0x38));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000807e8 + 0x8077a,"DEBUG(%s[%d]):m_hdrFrameHoldList release failed ",
                        "release",0x24);
  }
  iVar1 = m_release(this,(ExynosCameraList *)(this + 0x68));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00080820 + 0x8079a,DAT_00080824 + 0x8079c,"release",0x29);
  }
  this[0xb4] = (ExynosCameraFrameSelector)0x0;
  return 0;
}


