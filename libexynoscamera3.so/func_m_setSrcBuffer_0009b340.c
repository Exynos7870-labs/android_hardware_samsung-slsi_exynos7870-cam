/* Function: m_setSrcBuffer   @   0009b340 */
/* Signature: undefined __thiscall m_setSrcBuffer(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3, ExynosCameraBufferManager * param_4) */

/* android::ExynosCamera3::m_setSrcBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*, android::ExynosCameraBufferManager*) */

void __thiscall
android::ExynosCamera3::m_setSrcBuffer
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
  ExynosCamera3 *local_100;
  int local_fc;
  undefined4 local_f8;
  uint local_f4;
  uint uStack_f0;
  int local_ec;
  undefined4 local_94;
  ExynosCameraBuffer aEStack_90 [116];
  int local_1c;
  
  pEVar8 = param_4;
  local_1c = **(int **)(DAT_0009b480 + 0x9b352);
  local_94 = 0xffffffff;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_90);
  if (pEVar8 == (ExynosCameraBufferManager *)0x0) {
    uVar3 = m_getBufferManager(this,param_1,&param_4,0);
    if (-1 < (int)uVar3) {
      pEVar8 = param_4;
      if (param_4 == (ExynosCameraBufferManager *)0x0) {
        local_f8 = 0x1092;
        local_fc = DAT_0009b49c + 0x9b3f8;
        local_100 = this + 0x8c;
        local_f4 = param_1;
        __android_log_print(6,DAT_0009b4a0 + 0x9b402,DAT_0009b4a4 + 0x9b404,
                            *(undefined4 *)(this + 0x88));
        goto LAB_0009b464;
      }
      goto LAB_0009b368;
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    local_f8 = 0x108d;
    local_fc = DAT_0009b4a8 + 0x9b454;
    iVar4 = DAT_0009b4ac + 0x9b45e;
    iVar6 = DAT_0009b4b0 + 0x9b460;
    uStack_f0 = uVar3;
  }
  else {
LAB_0009b368:
    iVar1 = ExynosCameraBufferManager::getBuffer(pEVar8,&local_94,2,param_3);
    if (iVar1 < 0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uStack_f0 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_2);
      local_f8 = 0x109b;
      local_fc = DAT_0009b490 + 0x9b430;
      iVar4 = DAT_0009b494 + 0x9b43a;
      iVar6 = DAT_0009b498 + 0x9b43c;
      local_ec = iVar1;
    }
    else {
      uVar5 = *(undefined4 *)param_3;
      uVar7 = *(undefined4 *)(param_3 + 4);
      iVar4 = 0x6c;
      pEVar2 = param_3 + 8;
      ppEVar9 = &local_100;
      do {
        iVar4 = iVar4 + -4;
        *ppEVar9 = (ExynosCamera3 *)*(undefined4 *)pEVar2;
        pEVar2 = pEVar2 + 4;
        ppEVar9 = ppEVar9 + 1;
      } while (iVar4 != 0);
      uVar3 = ExynosCameraFrame::setSrcBuffer(param_2,param_1,uVar5,uVar7);
      if (uVar3 < 0x80000000) goto LAB_0009b464;
      uVar5 = *(undefined4 *)(this + 0x88);
      local_f8 = 0x10a2;
      local_fc = DAT_0009b484 + 0x9b3bc;
      iVar4 = DAT_0009b488 + 0x9b3c4;
      iVar6 = DAT_0009b48c + 0x9b3c6;
      uStack_f0 = uVar3;
    }
  }
  local_100 = this + 0x8c;
  local_f4 = param_1;
  __android_log_print(6,iVar4,iVar6,uVar5);
LAB_0009b464:
  iVar4 = **(int **)(DAT_0009b4b4 + 0x9b46c) - local_1c;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


