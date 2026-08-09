/* Function: m_setDstBuffer   @   0009b1c4 */
/* Signature: undefined __thiscall m_setDstBuffer(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCamera3::m_setDstBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3::m_setDstBuffer
          (ExynosCamera3 *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3)

{
  ExynosCameraBuffer *pEVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera3 **ppEVar7;
  ExynosCamera3 *local_110;
  int local_10c;
  undefined4 local_108;
  uint local_104;
  uint uStack_100;
  uint local_fc;
  undefined4 local_a4;
  ExynosCameraBufferManager *local_9c;
  undefined4 local_98;
  ExynosCameraBuffer local_94 [116];
  int local_20;
  
  local_20 = **(int **)(DAT_0009b308 + 0x9b1d6);
  local_98 = 0xffffffff;
  local_9c = (ExynosCameraBufferManager *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(local_94);
  if (param_3 == (ExynosCameraBuffer *)0x0) {
    uVar2 = m_getBufferManager(this,param_1,&local_9c,1);
    if ((int)uVar2 < 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      local_108 = 0x1067;
      local_10c = DAT_0009b330 + 0x9b2b0;
      iVar3 = DAT_0009b334 + 0x9b2ba;
      iVar5 = DAT_0009b338 + 0x9b2bc;
      uStack_100 = uVar2;
    }
    else {
      if (local_9c == (ExynosCameraBufferManager *)0x0) {
        local_108 = 0x106c;
        local_10c = DAT_0009b324 + 0x9b2f0;
        local_110 = this + 0x8c;
        local_104 = param_1;
        __android_log_print(6,DAT_0009b328 + 0x9b2fa,DAT_0009b32c + 0x9b2fc,
                            *(undefined4 *)(this + 0x88));
        goto LAB_0009b2c0;
      }
      param_3 = local_94;
      uVar2 = ExynosCameraBufferManager::getBuffer(local_9c,&local_98,2,param_3);
      if (uVar2 < 0x80000000) goto LAB_0009b1ee;
      uVar4 = *(undefined4 *)(this + 0x88);
      uStack_100 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)param_2);
      local_108 = 0x1073;
      local_10c = DAT_0009b318 + 0x9b28c;
      iVar3 = DAT_0009b31c + 0x9b296;
      iVar5 = DAT_0009b320 + 0x9b298;
      local_fc = uVar2;
    }
  }
  else {
LAB_0009b1ee:
    uVar4 = *(undefined4 *)param_3;
    uVar6 = *(undefined4 *)(param_3 + 4);
    iVar3 = 0x6c;
    local_a4 = 0;
    pEVar1 = param_3 + 8;
    ppEVar7 = &local_110;
    do {
      iVar3 = iVar3 + -4;
      *ppEVar7 = (ExynosCamera3 *)*(undefined4 *)pEVar1;
      pEVar1 = pEVar1 + 4;
      ppEVar7 = ppEVar7 + 1;
    } while (iVar3 != 0);
    uVar2 = ExynosCameraFrame::setDstBuffer(param_2,param_1,uVar4,uVar6);
    if (uVar2 < 0x80000000) goto LAB_0009b2c0;
    uVar4 = *(undefined4 *)(this + 0x88);
    local_108 = 0x107b;
    local_10c = DAT_0009b30c + 0x9b230;
    iVar3 = DAT_0009b310 + 0x9b238;
    iVar5 = DAT_0009b314 + 0x9b23a;
    uStack_100 = uVar2;
  }
  local_110 = this + 0x8c;
  local_104 = param_1;
  __android_log_print(6,iVar3,iVar5,uVar4);
LAB_0009b2c0:
  iVar3 = **(int **)(DAT_0009b33c + 0x9b2c8) - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


