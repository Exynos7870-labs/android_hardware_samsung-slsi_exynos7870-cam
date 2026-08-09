/* Function: m_isCollectedBuffer   @   00079904 */
/* Signature: undefined __thiscall m_isCollectedBuffer(GrallocExynosCameraBufferManager * this, int param_1) */

/* android::GrallocExynosCameraBufferManager::m_isCollectedBuffer(int) */

bool __thiscall
android::GrallocExynosCameraBufferManager::m_isCollectedBuffer
          (GrallocExynosCameraBufferManager *this,int param_1)

{
  return *(int *)(this + param_1 * 0x74 + 0x94) == 1 && *(int *)(this + param_1 * 0x74 + 0x90) == 2;
}


