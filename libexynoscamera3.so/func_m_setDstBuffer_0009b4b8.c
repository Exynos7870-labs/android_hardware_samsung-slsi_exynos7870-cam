/* Function: m_setDstBuffer   @   0009b4b8 */
/* Signature: undefined __thiscall m_setDstBuffer(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3, ExynosCameraBufferManager * param_4) */

/* android::ExynosCamera3::m_setDstBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, android::ExynosCameraBufferManager*) */

void __thiscall
android::ExynosCamera3::m_setDstBuffer
          (ExynosCamera3 *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3,
          ExynosCameraBufferManager *param_4)

{
  int iVar1;
  ExynosCameraBuffer *pEVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCameraBufferManager *pEVar8;
  ExynosCamera3 **ppEVar9;
  ExynosCamera3 *pEVar10;
  ExynosCamera3 *local_108;
  int local_104;
  undefined4 local_100;
  uint local_fc;
  uint uStack_f8;
  int local_f4;
  undefined4 local_9c;
  undefined4 local_98;
  ExynosCameraBuffer aEStack_94 [116];
  int local_20;
  
  pEVar8 = param_4;
  local_20 = **(int **)(DAT_0009b610 + 0x9b4ca);
  local_98 = 0xffffffff;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_94);
  pEVar10 = this + 0x8c;
  local_100 = 0x10af;
  local_104 = DAT_0009b614 + 0x9b4f8;
  local_108 = pEVar10;
  local_fc = param_1;
  __android_log_print(3,DAT_0009b618 + 0x9b4fc,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):pipeId : %d",
                      *(undefined4 *)(this + 0x88));
  if (pEVar8 == (ExynosCameraBufferManager *)0x0) {
    uVar3 = m_getBufferManager(this,param_1,&param_4,1);
    if (-1 < (int)uVar3) {
      pEVar8 = param_4;
      if (param_4 == (ExynosCameraBufferManager *)0x0) {
        local_100 = 0x10b9;
        local_104 = DAT_0009b660 + 0x9b596;
        local_108 = pEVar10;
        local_fc = param_1;
        __android_log_print(6,DAT_0009b664 + 0x9b59c,DAT_0009b668 + 0x9b59e,
                            *(undefined4 *)(this + 0x88));
        goto LAB_0009b5f6;
      }
      goto LAB_0009b506;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    local_100 = 0x10b4;
    local_104 = DAT_0009b66c + 0x9b5ea;
    iVar4 = DAT_0009b670 + 0x9b5f0;
    iVar6 = DAT_0009b674 + 0x9b5f2;
    uStack_f8 = uVar3;
  }
  else {
LAB_0009b506:
    iVar1 = ExynosCameraBufferManager::getBuffer(pEVar8,&local_98,2,param_3);
    if (iVar1 < 0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uStack_f8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_2);
      local_100 = 0x10c1;
      local_104 = DAT_0009b654 + 0x9b5ca;
      iVar4 = DAT_0009b658 + 0x9b5d0;
      iVar6 = DAT_0009b65c + 0x9b5d2;
      local_f4 = iVar1;
    }
    else {
      uVar5 = *(undefined4 *)param_3;
      uVar7 = *(undefined4 *)(param_3 + 4);
      iVar4 = 0x6c;
      local_9c = 0;
      pEVar2 = param_3 + 8;
      ppEVar9 = &local_108;
      do {
        iVar4 = iVar4 + -4;
        *ppEVar9 = (ExynosCamera3 *)*(undefined4 *)pEVar2;
        pEVar2 = pEVar2 + 4;
        ppEVar9 = ppEVar9 + 1;
      } while (iVar4 != 0);
      uVar3 = ExynosCameraFrame::setDstBuffer(param_2,param_1,uVar5,uVar7);
      if (uVar3 < 0x80000000) goto LAB_0009b5f6;
      uVar5 = *(undefined4 *)(this + 0x88);
      iVar4 = DAT_0009b64c + 0x9b556;
      iVar6 = DAT_0009b650 + 0x9b55c;
      local_100 = 0x10c8;
      local_104 = DAT_0009b648 + 0x9b562;
      uStack_f8 = uVar3;
    }
  }
  local_108 = pEVar10;
  local_fc = param_1;
  __android_log_print(6,iVar4,iVar6,uVar5);
LAB_0009b5f6:
  iVar4 = **(int **)(DAT_0009b678 + 0x9b5fe) - local_20;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


