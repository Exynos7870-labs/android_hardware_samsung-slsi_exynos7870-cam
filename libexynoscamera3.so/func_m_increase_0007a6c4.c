/* Function: m_increase   @   0007a6c4 */
/* Signature: undefined __stdcall m_increase(int param_1) */

/* android::ServiceExynosCameraBufferManager::m_increase(int) */

undefined4 android::ServiceExynosCameraBufferManager::m_increase(int param_1)

{
  __android_log_print(3,DAT_0007a700 + 0x7a6f0,DAT_0007a704 + 0x7a6e2,
                      *(undefined4 *)(param_1 + 0xfb0),param_1 + 0xeb0,DAT_0007a6fc + 0x7a6e6,0xd36,
                      *(undefined4 *)(param_1 + 0xfc0));
  return 0xffffffda;
}


