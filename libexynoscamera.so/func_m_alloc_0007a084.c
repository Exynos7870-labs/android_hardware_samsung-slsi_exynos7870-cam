/* Function: m_alloc   @   0007a084 */
/* Signature: undefined __thiscall m_alloc(MHBExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::MHBExynosCameraBufferManager::m_alloc(int, int) */

undefined4 __thiscall
android::MHBExynosCameraBufferManager::m_alloc
          (MHBExynosCameraBufferManager *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c;
  int local_28;
  
  if (*(int *)(this + 0x1104) == 0) {
    uVar2 = *(undefined4 *)(this + 0xfb0);
    uVar6 = 0x6c0;
    iVar4 = DAT_0007a1e0 + 0x7a160;
    iVar3 = DAT_0007a1e4 + 0x7a168;
    iVar5 = DAT_0007a1e8 + 0x7a16a;
LAB_0007a196:
    __android_log_print(6,iVar3,iVar5,uVar2,this + 0xeb0,iVar4,uVar6);
    uVar2 = 0xffffffda;
  }
  else {
    if (param_1 < param_2) {
      local_28 = param_1 * 0x74;
      local_2c = param_1 * 0x14 + 0x1108;
      do {
        iVar4 = *(int *)(this + param_1 * 0x74 + 0x34);
        if (this[0x21] != (MHBExynosCameraBufferManager)0x0) {
          iVar4 = iVar4 - *(int *)(this + 0x24);
        }
        if (0 < iVar4) {
          iVar3 = 0;
          iVar5 = 0;
          do {
            iVar1 = ExynosCameraMHBAllocator::alloc
                              (*(ExynosCameraMHBAllocator **)(this + 0x1104),
                               *(int *)(this + iVar5 * 4 + local_28 + 0x50),
                               (int *)(this + iVar3 + local_28 + 0x3c),
                               (char **)(this + iVar3 + local_28 + 0x78),*(int *)(this + 5000),
                               (camera_memory **)(this + iVar3 + local_2c));
            if (iVar1 != 0) {
              uVar2 = *(undefined4 *)(this + 0xfb0);
              iVar5 = DAT_0007a1d0 + 0x7a17e;
              uVar6 = 0x6d0;
              iVar4 = DAT_0007a1c8 + 0x7a18c;
              iVar3 = DAT_0007a1cc + 0x7a198;
              goto LAB_0007a196;
            }
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 4;
          } while (iVar5 < iVar4);
        }
        iVar4 = ExynosCameraBufferManager::updateStatus
                          ((ExynosCameraBufferManager *)this,param_1,0,0,1);
        if (iVar4 != 0) {
          uVar2 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0x6e0;
          iVar4 = DAT_0007a1d4 + 0x7a1bc;
          iVar3 = DAT_0007a1d8 + 0x7a1c6;
          iVar5 = (int)&DAT_0007a1c8 + DAT_0007a1dc;
          goto LAB_0007a196;
        }
        param_1 = param_1 + 1;
        local_2c = local_2c + 0x14;
        local_28 = local_28 + 0x74;
      } while (param_1 < param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


