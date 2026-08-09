/* Function: m_free   @   0007a1ec */
/* Signature: undefined __thiscall m_free(MHBExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::MHBExynosCameraBufferManager::m_free(int, int) */

undefined4 __thiscall
android::MHBExynosCameraBufferManager::m_free
          (MHBExynosCameraBufferManager *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  MHBExynosCameraBufferManager *pMVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_2c;
  int local_28;
  
  uVar3 = 0;
  if (param_1 < param_2) {
    local_28 = param_1 * 0x74;
    pMVar5 = this + 0xeb0;
    uVar3 = 0;
    local_2c = param_1 * 0x14 + 0x1108;
    do {
      if (*(uint *)(this + param_1 * 0x74 + 0x94) < 2) {
LAB_0007a290:
        iVar4 = *(int *)(this + param_1 * 0x74 + 0x34);
        if (this[0x21] != (MHBExynosCameraBufferManager)0x0) {
          iVar4 = iVar4 - *(int *)(this + 0x24);
        }
        if (0 < iVar4) {
          iVar7 = 0;
          iVar6 = 0;
          do {
            iVar2 = iVar7 + local_28;
            iVar1 = iVar7 + local_2c;
            iVar2 = ExynosCameraMHBAllocator::free
                              (*(ExynosCameraMHBAllocator **)(this + 0x1104),
                               *(int *)(this + iVar2 + 0x50),(int *)(this + iVar2 + 0x3c),
                               (char **)(this + iVar2 + 0x78),(camera_memory **)(this + iVar1));
            if (iVar2 != 0) {
              uVar3 = *(undefined4 *)(this + 0xfb0);
              uVar8 = 0x708;
              iVar6 = DAT_0007a398 + 0x7a33c;
              iVar7 = DAT_0007a39c + 0x7a340;
              iVar4 = DAT_0007a394 + 0x7a342;
              goto LAB_0007a346;
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 4;
            *(undefined4 *)(this + iVar1) = 0;
          } while (iVar6 < iVar4);
        }
        iVar4 = ExynosCameraBufferManager::updateStatus
                          ((ExynosCameraBufferManager *)this,param_1,0,0,0);
        if (iVar4 != 0) {
          uVar3 = *(undefined4 *)(this + 0xfb0);
          uVar8 = 0x715;
          iVar4 = DAT_0007a3a0 + 0x7a36c;
          iVar6 = DAT_0007a3a4 + 0x7a372;
          iVar7 = DAT_0007a3a8 + 0x7a376;
LAB_0007a346:
          __android_log_print(6,iVar6,iVar7,uVar3,pMVar5,iVar4,uVar8);
          return 0xffffffda;
        }
        iVar4 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar4 != 0) {
          uVar3 = *(undefined4 *)(this + 0xfb0);
          iVar6 = DAT_0007a3b0 + 0x7a386;
          iVar7 = DAT_0007a3b4 + 0x7a38a;
          uVar8 = 0x71c;
          iVar4 = DAT_0007a3ac + 0x7a390;
          goto LAB_0007a346;
        }
      }
      else {
        __android_log_print(6,DAT_0007a3bc + 0x7a252,DAT_0007a3c0 + 0x7a258,
                            *(undefined4 *)(this + 0xfb0),pMVar5,DAT_0007a3b8 + 0x7a24c,0x6f4,
                            param_1);
        if (this[0x19] != (MHBExynosCameraBufferManager)0x0) {
          __android_log_print(6,DAT_0007a3c8 + 0x7a27c,DAT_0007a3cc + 0x7a282,
                              *(undefined4 *)(this + 0xfb0),pMVar5,DAT_0007a3c4 + 0x7a276,0x6fa,
                              param_1);
          goto LAB_0007a290;
        }
        uVar3 = 0xffffffea;
      }
      param_1 = param_1 + 1;
      local_2c = local_2c + 0x14;
      local_28 = local_28 + 0x74;
    } while (param_1 < param_2);
  }
  return uVar3;
}


