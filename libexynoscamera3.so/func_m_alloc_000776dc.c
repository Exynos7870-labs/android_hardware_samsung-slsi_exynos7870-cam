/* Function: m_alloc   @   000776dc */
/* Signature: undefined __thiscall m_alloc(InternalExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::InternalExynosCameraBufferManager::m_alloc(int, int) */

void __thiscall
android::InternalExynosCameraBufferManager::m_alloc
          (InternalExynosCameraBufferManager *this,int param_1,int param_2)

{
  ExynosCameraBufferManager::m_defaultAlloc((ExynosCameraBufferManager *)this,param_1,param_2,false)
  ;
  return;
}


