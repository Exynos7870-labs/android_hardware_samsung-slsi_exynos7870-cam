/* Function: m_doDestCSC   @   0009f9a8 */
/* Signature: undefined __thiscall m_doDestCSC(ExynosCamera3 * this, bool param_1, ExynosCameraFrame * param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCamera3::m_doDestCSC(bool, android::ExynosCameraFrame*, int, int, int) */

void __thiscall
android::ExynosCamera3::m_doDestCSC
          (ExynosCamera3 *this,bool param_1,ExynosCameraFrame *param_2,int param_3,int param_4,
          int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ExynosCameraFrame *pEVar6;
  ExynosCameraRequestManager *this_00;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float extraout_s0;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ExynosCameraBufferManager *local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  int *local_14c;
  int local_148 [5];
  ExynosCameraStream *local_134;
  int local_130;
  int iStack_12c;
  int local_128;
  int local_124;
  int iStack_120;
  int local_11c;
  int local_118;
  ExynosCameraFrame *local_114;
  ExynosCameraBuffer aEStack_110 [116];
  ExynosCameraBuffer aEStack_9c [4];
  int local_98;
  int aiStack_58 [12];
  int local_28;
  
  iStack_12c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_128 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_124 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_0009fd08 + 0x9f9be);
  local_114 = (ExynosCameraFrame *)0x0;
  local_130 = 0;
  iStack_120 = iStack_12c;
  local_11c = local_128;
  local_118 = local_124;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_110);
  local_134 = (ExynosCameraStream *)0x0;
  local_150 = 0;
  local_14c = (int *)0x0;
  local_158 = (ExynosCameraBufferManager *)0x0;
  uStack_154 = 0xffffffff;
  if (param_1) {
    this_00 = *(ExynosCameraRequestManager **)(this + 4);
    uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_2);
    piVar2 = (int *)ExynosCameraRequestManager::getServiceRequest(this_00,uVar1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2,param_4);
    uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,9);
    iVar3 = ExynosCameraFrame::getDstBuffer(param_2,param_3,aEStack_9c,uVar1);
    if (iVar3 < 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      uVar5 = 0x1b4b;
      iVar3 = DAT_0009fd48 + 0x9fb92;
      iVar8 = DAT_0009fd4c + 0x9fb94;
    }
    else {
      iVar3 = ExynosCameraStreamManager::getStream
                        (*(ExynosCameraStreamManager **)(this + 0x10),param_4,&local_134);
      if (iVar3 < 0) {
        uVar4 = *(undefined4 *)(this + 0x88);
        iVar3 = DAT_0009fd40 + 0x9fbb0;
        uVar5 = 0x1b51;
        iVar8 = DAT_0009fd44 + 0x9fbb4;
      }
      else {
        iVar3 = (**(code **)(*(int *)local_134 + 0x1c))(local_134,local_148);
        if (iVar3 < 0) {
          uVar4 = *(undefined4 *)(this + 0x88);
          uVar5 = 6999;
          iVar3 = DAT_0009fd38 + 0x9fbd0;
          iVar8 = DAT_0009fd3c + 0x9fbd2;
        }
        else {
          iVar8 = aiStack_58[local_98];
          (**(code **)(*(int *)local_134 + 0x5c))(local_134,&local_158);
          iVar3 = ExynosCameraBufferManager::getBuffer(local_158,&uStack_154,2,aEStack_110);
          if (iVar3 < 0) {
            uVar4 = *(undefined4 *)(this + 0x88);
            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_2);
            uVar5 = 0x1b63;
            iVar3 = DAT_0009fd30 + 0x9fbf8;
            iVar8 = DAT_0009fd34 + 0x9fbfc;
          }
          else {
            local_130 = 0;
            iStack_12c = 0;
            iVar3 = *(int *)(iVar8 + 0x2c);
            iVar9 = *(int *)(iVar8 + 0x30);
            local_128 = iVar3;
            local_124 = iVar9;
            iStack_120 = iVar3;
            local_11c = iVar9;
            local_118 = (**(code **)(**(int **)(this + 0xc) + 0x40))();
            iVar10 = *(int *)(local_148[0] + 4);
            iVar8 = *(int *)(local_148[0] + 8);
            (**(code **)(*(int *)local_134 + 0x2c))(local_134,&local_150);
            uVar4 = HAL_PIXEL_FORMAT_2_V4L2_PIX(local_150);
            uVar11 = 2;
            uVar12 = 0;
            uVar13 = 0x3f800000;
            getCropRectAlign(iVar3,iVar9,iVar10,iVar8,&local_130,(int *)((uint)&local_130 | 4),
                             &local_128,&local_124,2,2,0,extraout_s0);
            pcVar7 = *(code **)(*piVar2 + 0x24);
            uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)param_2);
            pEVar6 = (ExynosCameraFrame *)(*pcVar7)(piVar2,param_5,uVar5);
            local_114 = pEVar6;
            iVar3 = ExynosCameraFrame::setSrcRect
                              (pEVar6,param_5,local_130,iStack_12c,local_128,local_124,iStack_120,
                               local_11c,local_118,uVar11,uVar12,uVar13);
            if (iVar3 == 0) {
              iVar3 = ExynosCameraFrame::setDstRect
                                (pEVar6,param_5,0,0,iVar10,iVar8,iVar10,iVar8,uVar4);
              if (iVar3 == 0) {
                m_resetBufferState(this,param_5,pEVar6);
                uVar1 = m_setupEntity(this,param_5,pEVar6,aEStack_9c,aEStack_110);
                if (0x7fffffff < uVar1) {
                  __android_log_print(6,DAT_0009fd28 + 0x9fcb6,DAT_0009fd2c + 0x9fcb8,
                                      *(undefined4 *)(this + 0x88),this + 0x8c,"m_doDestCSC",0x1b96,
                                      param_5,uVar1);
                  pEVar6 = local_114;
                }
                *(int *)(pEVar6 + 0x831c) = param_5;
                *(int *)(pEVar6 + 0x8318) = param_4;
                pEVar6[0x8304] = param_2[0x8304];
                pEVar6[0x8308] = param_2[0x8308];
                (**(code **)(*piVar2 + 0x4c))(piVar2,*(undefined4 *)(this + 0x248),param_5);
                (**(code **)(*piVar2 + 0x48))(piVar2,&local_114,param_5);
                goto LAB_0009fc4a;
              }
              uVar4 = *(undefined4 *)(this + 0x88);
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_2);
              uVar5 = 0x1b87;
              iVar3 = DAT_0009fd20 + 0x9fc42;
              iVar8 = DAT_0009fd24 + 0x9fc44;
            }
            else {
              uVar4 = *(undefined4 *)(this + 0x88);
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_2);
              uVar5 = 0x1b81;
              iVar3 = DAT_0009fd18 + 0x9fb72;
              iVar8 = DAT_0009fd1c + 0x9fb74;
            }
          }
        }
      }
    }
    __android_log_print(6,iVar3,iVar8,uVar4,this + 0x8c,"m_doDestCSC",uVar5);
  }
LAB_0009fc4a:
  if (local_14c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_14c + *(int *)(*local_14c + -0xc)));
  }
  iVar3 = **(int **)(DAT_0009fd50 + 0x9fc64) - local_28;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


