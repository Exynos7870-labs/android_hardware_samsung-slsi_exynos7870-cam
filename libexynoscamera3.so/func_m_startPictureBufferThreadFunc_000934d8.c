/* Function: m_startPictureBufferThreadFunc   @   000934d8 */
/* Signature: undefined __thiscall m_startPictureBufferThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_startPictureBufferThreadFunc() */

undefined4 __thiscall android::ExynosCamera3::m_startPictureBufferThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = m_setPictureBuffer(this);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00093574 + 0x93544,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setPictureBuffer failed",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_startPictureBufferThreadFunc",
                        0x1fc9);
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    if ((iVar1 == 1) && (uVar2 = m_setReprocessingBuffer(this), 0x7fffffff < uVar2)) {
      __android_log_print(6,DAT_0009356c + 0x9351c,DAT_00093570 + 0x9351e,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_startPictureBufferThreadFunc",
                          0x1fd3);
      return 1;
    }
  }
  return 0;
}


