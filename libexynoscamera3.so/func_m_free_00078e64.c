/* Function: m_free   @   00078e64 */
/* Signature: undefined __thiscall m_free(GrallocExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::GrallocExynosCameraBufferManager::m_free(int, int) */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::m_free
          (GrallocExynosCameraBufferManager *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  GrallocExynosCameraBufferManager *pGVar5;
  undefined4 uVar6;
  
  pGVar5 = this + 0xeb0;
  __android_log_print(3,DAT_00078fc0 + 0x78e8c,DAT_00078fc4 + 0x78e8e,*(undefined4 *)(this + 0xfb0),
                      pGVar5,DAT_00078fbc + 0x78e88,0x80e);
  (**(code **)(*(int *)this + 0x20))(this);
  ExynosCameraBufferManager::printBufferQState((ExynosCameraBufferManager *)this);
  if (param_1 < param_2) {
    do {
      if (this[param_1 + 0x1188] == (GrallocExynosCameraBufferManager)0x0) {
        __android_log_print(3,DAT_00079028 + 0x78f2a,DAT_0007902c + 0x78f3c,
                            *(undefined4 *)(this + 0xfb0),pGVar5,DAT_00079024 + 0x78f2e,0x813,
                            param_1);
      }
      else {
        iVar1 = ExynosCameraGrallocAllocator::free
                          (*(ExynosCameraGrallocAllocator **)(this + 0x1104),
                           *(native_handle ***)(this + param_1 * 4 + 0x1108),true);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_00078fcc + 0x78f60,
                              "[CAM_ID(%d)][%s]-ERR(%s[%d]):could not free [bufIndex=%d]",
                              *(undefined4 *)(this + 0xfb0),pGVar5,DAT_00078fc8 + 0x78f5c,0x818,
                              param_1);
          return 0;
        }
        *(int *)(this + 0x11a8) = *(int *)(this + 0x11a8) + -1;
        *(undefined4 *)(this + param_1 * 4 + 0x1108) = 0;
        this[param_1 + 0x1188] = (GrallocExynosCameraBufferManager)0x0;
        iVar1 = ExynosCameraBufferManager::updateStatus
                          ((ExynosCameraBufferManager *)this,param_1,0,0,0);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0x825;
          iVar1 = DAT_0007900c + 0x78f80;
          iVar2 = DAT_00079010 + 0x78f86;
          iVar3 = DAT_00079014 + 0x78f8a;
LAB_00078fa6:
          __android_log_print(6,iVar2,iVar3,uVar4,pGVar5,iVar1,uVar6,param_1);
          return 0xffffffda;
        }
        iVar1 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0x82c;
          iVar1 = DAT_00079018 + 0x78f9e;
          iVar2 = DAT_0007901c + 0x78fa4;
          iVar3 = DAT_00079020 + 0x78fa8;
          goto LAB_00078fa6;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return 0;
}


