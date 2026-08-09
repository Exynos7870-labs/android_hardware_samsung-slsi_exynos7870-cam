/* Function: m_putBuffers   @   00096b00 */
/* Signature: undefined __thiscall m_putBuffers(ExynosCamera3 * this, ExynosCameraBufferManager * param_1, int param_2) */

/* android::ExynosCamera3::m_putBuffers(android::ExynosCameraBufferManager*, int) */

undefined4 __thiscall
android::ExynosCamera3::m_putBuffers
          (ExynosCamera3 *this,ExynosCameraBufferManager *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (ExynosCameraBufferManager *)0x0) {
    uVar1 = ExynosCameraBufferManager::putBuffer(param_1,param_2,0);
    return uVar1;
  }
  return 0;
}


