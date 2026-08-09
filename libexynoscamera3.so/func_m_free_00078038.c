/* Function: m_free   @   00078038 */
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
LAB_000780dc:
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
              iVar6 = DAT_000781e4 + 0x78188;
              iVar7 = DAT_000781e8 + 0x7818c;
              iVar4 = DAT_000781e0 + 0x7818e;
              goto LAB_00078192;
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
          iVar4 = DAT_000781ec + 0x781b8;
          iVar6 = DAT_000781f0 + 0x781be;
          iVar7 = DAT_000781f4 + 0x781c2;
LAB_00078192:
          __android_log_print(6,iVar6,iVar7,uVar3,pMVar5,iVar4,uVar8);
          return 0xffffffda;
        }
        iVar4 = ExynosCameraGraphicBufferAllocator::free
                          ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8),param_1);
        if (iVar4 != 0) {
          uVar3 = *(undefined4 *)(this + 0xfb0);
          iVar6 = DAT_000781fc + 0x781d2;
          iVar7 = DAT_00078200 + 0x781d6;
          uVar8 = 0x71c;
          iVar4 = DAT_000781f8 + 0x781dc;
          goto LAB_00078192;
        }
      }
      else {
        __android_log_print(6,DAT_00078208 + 0x7809e,DAT_0007820c + 0x780a4,
                            *(undefined4 *)(this + 0xfb0),pMVar5,DAT_00078204 + 0x78098,0x6f4,
                            param_1);
        if (this[0x19] != (MHBExynosCameraBufferManager)0x0) {
          __android_log_print(6,DAT_00078214 + 0x780c8,DAT_00078218 + 0x780ce,
                              *(undefined4 *)(this + 0xfb0),pMVar5,DAT_00078210 + 0x780c2,0x6fa,
                              param_1);
          goto LAB_000780dc;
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


