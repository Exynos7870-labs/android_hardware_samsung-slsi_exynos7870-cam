/* Function: m_releaseRecordingBuffer   @   0008ac34 */
/* Signature: undefined __thiscall m_releaseRecordingBuffer(ExynosCamera * this, int param_1) */

/* android::ExynosCamera::m_releaseRecordingBuffer(int) */

undefined4 __thiscall
android::ExynosCamera::m_releaseRecordingBuffer(ExynosCamera *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (*(int *)(this + 0x358) <= param_1)) {
    __android_log_print(6,DAT_0008ac94 + 0x8ac6c,
                        "[CAM_ID(%d)][%s]-ERR(%s):Out of Index! (Max: %d, Index: %d)",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_releaseRecordingBuffer",
                        *(int *)(this + 0x358),param_1);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = 0;
    if (*(ExynosCameraBufferManager **)(this + 0x370) != (ExynosCameraBufferManager *)0x0) {
      ExynosCameraBufferManager::putBuffer(*(ExynosCameraBufferManager **)(this + 0x370),param_1,0);
    }
  }
  return uVar1;
}


