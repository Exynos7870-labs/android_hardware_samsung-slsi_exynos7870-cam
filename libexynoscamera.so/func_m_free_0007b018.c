/* Function: m_free   @   0007b018 */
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
  __android_log_print(3,DAT_0007b174 + 0x7b040,DAT_0007b178 + 0x7b042,*(undefined4 *)(this + 0xfb0),
                      pGVar5,DAT_0007b170 + 0x7b03c,0x80e);
  (**(code **)(*(int *)this + 0x20))(this);
  ExynosCameraBufferManager::printBufferQState((ExynosCameraBufferManager *)this);
  if (param_1 < param_2) {
    do {
      if (this[param_1 + 0x1188] == (GrallocExynosCameraBufferManager)0x0) {
        __android_log_print(3,DAT_0007b1dc + 0x7b0de,DAT_0007b1e0 + 0x7b0f0,
                            *(undefined4 *)(this + 0xfb0),pGVar5,DAT_0007b1d8 + 0x7b0e2,0x813,
                            param_1);
      }
      else {
        iVar1 = ExynosCameraGrallocAllocator::free
                          (*(ExynosCameraGrallocAllocator **)(this + 0x1104),
                           *(native_handle ***)(this + param_1 * 4 + 0x1108),true);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_0007b180 + 0x7b114,
                              "[CAM_ID(%d)][%s]-ERR(%s[%d]):could not free [bufIndex=%d]",
                              *(undefined4 *)(this + 0xfb0),pGVar5,DAT_0007b17c + 0x7b110,0x818,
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
          iVar1 = DAT_0007b1c0 + 0x7b134;
          iVar2 = DAT_0007b1c4 + 0x7b13a;
          iVar3 = DAT_0007b1c8 + 0x7b13e;
LAB_0007b15a:
          __android_log_print(6,iVar2,iVar3,uVar4,pGVar5,iVar1,uVar6,param_1);
          return 0xffffffda;
        }
        iVar1 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar1 != 0) {
          uVar4 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0x82c;
          iVar1 = DAT_0007b1cc + 0x7b152;
          iVar2 = DAT_0007b1d0 + 0x7b158;
          iVar3 = DAT_0007b1d4 + 0x7b15c;
          goto LAB_0007b15a;
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
  }
  return 0;
}


