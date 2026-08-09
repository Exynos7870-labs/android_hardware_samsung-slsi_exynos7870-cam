/* Function: m_free   @   000776e2 */
/* Signature: undefined __thiscall m_free(InternalExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::InternalExynosCameraBufferManager::m_free(int, int) */

void __thiscall
android::InternalExynosCameraBufferManager::m_free
          (InternalExynosCameraBufferManager *this,int param_1,int param_2)

{
  ExynosCameraBufferManager::m_defaultFree((ExynosCameraBufferManager *)this,param_1,param_2,false);
  return;
}


