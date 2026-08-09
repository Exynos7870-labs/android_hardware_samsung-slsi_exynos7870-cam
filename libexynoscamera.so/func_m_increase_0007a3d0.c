/* Function: m_increase   @   0007a3d0 */
/* Signature: undefined __stdcall m_increase(int param_1) */

/* android::MHBExynosCameraBufferManager::m_increase(int) */

undefined4 android::MHBExynosCameraBufferManager::m_increase(int param_1)

{
  __android_log_print(3,DAT_0007a40c + 0x7a3fc,DAT_0007a410 + 0x7a3ee,
                      *(undefined4 *)(param_1 + 0xfb0),param_1 + 0xeb0,DAT_0007a408 + 0x7a3f2,0x72b,
                      *(undefined4 *)(param_1 + 0xfc0));
  return 0xffffffda;
}


