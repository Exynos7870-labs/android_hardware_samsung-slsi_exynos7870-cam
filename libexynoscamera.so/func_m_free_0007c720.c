/* Function: m_free   @   0007c720 */
/* Signature: undefined __thiscall m_free(ServiceExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::ServiceExynosCameraBufferManager::m_free(int, int) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_free
          (ServiceExynosCameraBufferManager *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ServiceExynosCameraBufferManager *pSVar5;
  undefined4 uVar6;
  
  pSVar5 = this + 0xeb0;
  __android_log_print(3,DAT_0007c834 + 0x7c748,DAT_0007c838 + 0x7c74a,*(undefined4 *)(this + 0xfb0),
                      pSVar5,DAT_0007c830 + 0x7c744,0xd0c);
  (**(code **)(*(int *)this + 0x20))(this);
  ExynosCameraBufferManager::printBufferQState((ExynosCameraBufferManager *)this);
  if (param_1 < param_2) {
    do {
      if (this[param_1 + 0x1188] == (ServiceExynosCameraBufferManager)0x0) {
        __android_log_print(3,DAT_0007c858 + 0x7c7c4,DAT_0007c85c + 0x7c7ca,
                            *(undefined4 *)(this + 0xfb0),pSVar5,DAT_0007c854 + 0x7c7be,0xd11,
                            param_1);
      }
      else {
        (**(code **)(*(int *)this + 0x68))(this,this + 0x11a8,param_1);
        *(undefined4 *)(this + param_1 * 4 + 0x1108) = 0;
        this[param_1 + 0x1188] = (ServiceExynosCameraBufferManager)0x0;
        iVar1 = ExynosCameraBufferManager::updateStatus
                          ((ExynosCameraBufferManager *)this,param_1,0,0,0);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          iVar2 = DAT_0007c840 + 0x7c7f2;
          iVar3 = DAT_0007c844 + 0x7c7f6;
          uVar6 = 0xd20;
          iVar1 = DAT_0007c83c + 0x7c7fc;
LAB_0007c81c:
          __android_log_print(6,iVar2,iVar3,uVar4,pSVar5,iVar1,uVar6,param_1);
          return 0xffffffda;
        }
        iVar1 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0xd27;
          iVar1 = DAT_0007c848 + 0x7c816;
          iVar2 = DAT_0007c84c + 0x7c81c;
          iVar3 = DAT_0007c850 + 0x7c81e;
          goto LAB_0007c81c;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return 0;
}


