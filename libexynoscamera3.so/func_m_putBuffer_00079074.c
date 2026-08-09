/* Function: m_putBuffer   @   00079074 */
/* Signature: undefined __thiscall m_putBuffer(GrallocExynosCameraBufferManager * this, int param_1) */

/* android::GrallocExynosCameraBufferManager::m_putBuffer(int) */

int __thiscall
android::GrallocExynosCameraBufferManager::m_putBuffer
          (GrallocExynosCameraBufferManager *this,int param_1)

{
  int iVar1;
  GrallocExynosCameraBufferManager *pGVar2;
  
  if (*(native_handle ***)(this + param_1 * 4 + 0x1108) == (native_handle **)0x0) {
    pGVar2 = this + param_1 * 0x74 + 0x90;
  }
  else {
    pGVar2 = this + param_1 * 0x74 + 0x90;
    if (*(int *)pGVar2 == 2) {
      iVar1 = ExynosCameraGrallocAllocator::enqueueBuffer
                        (*(ExynosCameraGrallocAllocator **)(this + 0x1104),
                         *(native_handle ***)(this + param_1 * 4 + 0x1108),(Mutex *)(this + 0x1c));
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000790fc + 0x790bc,
                            "[CAM_ID(%d)][%s]-could not enqueue_buffer [bufIndex=%d]",
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,param_1);
        (**(code **)(*(int *)this + 0x20))(this);
        ExynosCameraBufferManager::printBufferQState((ExynosCameraBufferManager *)this);
        return iVar1;
      }
      *(int *)(this + 0x11a8) = *(int *)(this + 0x11a8) + -1;
      this[param_1 + 0x1188] = (GrallocExynosCameraBufferManager)0x0;
    }
  }
  *(undefined4 *)pGVar2 = 3;
  return 0;
}


