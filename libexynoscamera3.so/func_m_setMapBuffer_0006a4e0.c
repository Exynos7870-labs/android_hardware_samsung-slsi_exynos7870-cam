/* Function: m_setMapBuffer   @   0006a4e0 */
/* Signature: undefined __thiscall m_setMapBuffer(ExynosCameraMCPipe * this, int param_1) */

/* android::ExynosCameraMCPipe::m_setMapBuffer(int) */

void __thiscall android::ExynosCameraMCPipe::m_setMapBuffer(ExynosCameraMCPipe *this,int param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  ExynosCameraBuffer aEStack_11c [116];
  uint local_a8 [33];
  
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x100000001;
  auVar1 = auVar1 << 0x40 | auVar1;
  local_a8[0x20] = **(int **)(DAT_0006a6bc + 0x6a4f4);
  iVar4 = 0;
  do {
    iVar3 = iVar4 + 0x10;
    *(uint *)((int)local_a8 + iVar4) = ~*(uint *)auVar1;
    *(uint *)((int)local_a8 + iVar4 + 4) = ~*(uint *)(auVar1 + (undefined1  [16])0x4);
    *(uint *)((int)local_a8 + iVar4 + 8) = ~*(uint *)(auVar1 + (undefined1  [16])0x8);
    *(uint *)((int)local_a8 + iVar4 + 0xc) = ~*(uint *)(auVar1 + (undefined1  [16])0xc);
    iVar4 = iVar3;
  } while (iVar3 != 0x80);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_11c);
  iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                    (*(ExynosCameraBufferManager **)
                      (this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 8));
  if (0 < iVar4) {
    iVar4 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                      (*(ExynosCameraBufferManager **)
                        (this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 8));
    uVar8 = 0;
    if (0 < iVar4) {
      iVar4 = -1;
      puVar10 = local_a8;
      do {
        uVar5 = ExynosCameraBufferManager::getBuffer
                          (*(ExynosCameraBufferManager **)
                            (this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 8),puVar10,2,
                           aEStack_11c);
        uVar5 = uVar5 | uVar8;
        if (uVar5 != 0) {
          __android_log_print(6,DAT_0006a6e0 + 0x6a59e,DAT_0006a6e4 + 0x6a57e,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006a6dc + 0x6a58e,
                              0xcc1,param_1,uVar5);
        }
        piVar9 = *(int **)(this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78);
        pcVar12 = *(code **)(*piVar9 + 0xb8);
        bVar2 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
        uVar6 = ExynosCameraBuffer::getMetaPlaneIndex((int)aEStack_11c,bVar2);
        uVar8 = (*pcVar12)(piVar9,aEStack_11c,uVar6);
        uVar8 = uVar8 | uVar5;
        if (uVar8 != 0) {
          __android_log_print(6,DAT_0006a6d4 + 0x6a60c,DAT_0006a6d8 + 0x6a60e,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006a6d0 + 0x6a5fc,
                              0xcc7,*(int *)(this + 0x1650) + param_1 * 0x100 + 200,uVar8);
        }
        iVar3 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                          (*(ExynosCameraBufferManager **)
                            (this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 8));
        puVar10 = puVar10 + 1;
        iVar4 = iVar4 + 1;
      } while (0 < iVar3);
      if (-1 < iVar4) {
        iVar13 = DAT_0006a6c0 + 0x6a646;
        iVar11 = DAT_0006a6c4 + 0x6a648;
        iVar3 = DAT_0006a6c8 + 0x6a64a;
        do {
          uVar5 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)
                              (this + param_1 * 4 + *(int *)(*(int *)this + -0xc) + 8),
                             local_a8[iVar4],0);
          uVar8 = uVar8 | uVar5;
          if (uVar8 == 0) {
            uVar8 = 0;
          }
          else {
            __android_log_print(6,iVar11,iVar3,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,iVar13,0xcd3,param_1,
                                uVar8);
          }
          iVar7 = iVar4 + 1;
          iVar4 = iVar4 + -1;
        } while (1 < iVar7);
      }
    }
  }
  iVar4 = **(int **)(DAT_0006a6cc + 0x6a6a8) - local_a8[0x20];
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


