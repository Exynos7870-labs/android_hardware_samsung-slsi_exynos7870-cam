/* Function: m_free   @   0007a584 */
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
  __android_log_print(3,DAT_0007a698 + 0x7a5ac,DAT_0007a69c + 0x7a5ae,*(undefined4 *)(this + 0xfb0),
                      pSVar5,DAT_0007a694 + 0x7a5a8,0xd0c);
  (**(code **)(*(int *)this + 0x20))(this);
  ExynosCameraBufferManager::printBufferQState((ExynosCameraBufferManager *)this);
  if (param_1 < param_2) {
    do {
      if (this[param_1 + 0x1188] == (ServiceExynosCameraBufferManager)0x0) {
        __android_log_print(3,DAT_0007a6bc + 0x7a628,DAT_0007a6c0 + 0x7a62e,
                            *(undefined4 *)(this + 0xfb0),pSVar5,DAT_0007a6b8 + 0x7a622,0xd11,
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
          iVar2 = DAT_0007a6a4 + 0x7a656;
          iVar3 = DAT_0007a6a8 + 0x7a65a;
          uVar6 = 0xd20;
          iVar1 = DAT_0007a6a0 + 0x7a660;
LAB_0007a680:
          __android_log_print(6,iVar2,iVar3,uVar4,pSVar5,iVar1,uVar6,param_1);
          return 0xffffffda;
        }
        iVar1 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0xd27;
          iVar1 = DAT_0007a6ac + 0x7a67a;
          iVar2 = DAT_0007a6b0 + 0x7a680;
          iVar3 = DAT_0007a6b4 + 0x7a682;
          goto LAB_0007a680;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return 0;
}


