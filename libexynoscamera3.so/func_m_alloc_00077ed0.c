/* Function: m_alloc   @   00077ed0 */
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
    iVar4 = DAT_0007802c + 0x77fac;
    iVar3 = DAT_00078030 + 0x77fb4;
    iVar5 = DAT_00078034 + 0x77fb6;
LAB_00077fe2:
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
              iVar5 = DAT_0007801c + 0x77fca;
              uVar6 = 0x6d0;
              iVar4 = DAT_00078014 + 0x77fd8;
              iVar3 = DAT_00078018 + 0x77fe4;
              goto LAB_00077fe2;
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
          iVar4 = DAT_00078020 + 0x78008;
          iVar3 = DAT_00078024 + 0x78012;
          iVar5 = (int)&DAT_00078014 + DAT_00078028;
          goto LAB_00077fe2;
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


