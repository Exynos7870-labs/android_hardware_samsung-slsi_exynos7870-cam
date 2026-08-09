/* Function: m_putBuffers   @   0008dc12 */
/* Signature: undefined __thiscall m_putBuffers(ExynosCamera * this, ExynosCameraBufferManager * param_1, int param_2) */

/* android::ExynosCamera::m_putBuffers(android::ExynosCameraBufferManager*, int) */

undefined4 __thiscall
android::ExynosCamera::m_putBuffers
          (ExynosCamera *this,ExynosCameraBufferManager *param_1,int param_2)

{
  if (param_1 != (ExynosCameraBufferManager *)0x0) {
    ExynosCameraBufferManager::putBuffer(param_1,param_2,0);
  }
  return 0;
}


