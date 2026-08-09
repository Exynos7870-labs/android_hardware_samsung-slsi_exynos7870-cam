/* Function: m_setSrcBuffer   @   0009b04c */
/* Signature: undefined __thiscall m_setSrcBuffer(ExynosCamera3 * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCamera3::m_setSrcBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3::m_setSrcBuffer
          (ExynosCamera3 *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3)

{
  ExynosCameraBuffer *pEVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera3 **ppEVar7;
  ExynosCamera3 *local_108;
  int local_104;
  undefined4 local_100;
  uint local_fc;
  uint uStack_f8;
  uint local_f4;
  ExynosCameraBufferManager *local_98;
  undefined4 local_94;
  ExynosCameraBuffer local_90 [116];
  int local_1c;
  
  local_1c = **(int **)(DAT_0009b18c + 0x9b05e);
  local_94 = 0xffffffff;
  local_98 = (ExynosCameraBufferManager *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(local_90);
  if (param_3 == (ExynosCameraBuffer *)0x0) {
    uVar2 = m_getBufferManager(this,param_1,&local_98,0);
    if ((int)uVar2 < 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      local_100 = 0x103f;
      local_104 = DAT_0009b1b4 + 0x9b136;
      iVar3 = DAT_0009b1b8 + 0x9b140;
      iVar5 = DAT_0009b1bc + 0x9b142;
      uStack_f8 = uVar2;
    }
    else {
      if (local_98 == (ExynosCameraBufferManager *)0x0) {
        local_100 = 0x1044;
        local_104 = DAT_0009b1a8 + 0x9b176;
        local_108 = this + 0x8c;
        local_fc = param_1;
        __android_log_print(6,DAT_0009b1ac + 0x9b180,DAT_0009b1b0 + 0x9b182,
                            *(undefined4 *)(this + 0x88));
        goto LAB_0009b146;
      }
      param_3 = local_90;
      uVar2 = ExynosCameraBufferManager::getBuffer(local_98,&local_94,2,param_3);
      if (uVar2 < 0x80000000) goto LAB_0009b076;
      uVar4 = *(undefined4 *)(this + 0x88);
      uStack_f8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_2);
      local_100 = 0x104b;
      local_104 = DAT_0009b19c + 0x9b112;
      iVar3 = DAT_0009b1a0 + 0x9b11c;
      iVar5 = DAT_0009b1a4 + 0x9b11e;
      local_f4 = uVar2;
    }
  }
  else {
LAB_0009b076:
    uVar4 = *(undefined4 *)param_3;
    uVar6 = *(undefined4 *)(param_3 + 4);
    iVar3 = 0x6c;
    pEVar1 = param_3 + 8;
    ppEVar7 = &local_108;
    do {
      iVar3 = iVar3 + -4;
      *ppEVar7 = (ExynosCamera3 *)*(undefined4 *)pEVar1;
      pEVar1 = pEVar1 + 4;
      ppEVar7 = ppEVar7 + 1;
    } while (iVar3 != 0);
    uVar2 = ExynosCameraFrame::setSrcBuffer(param_2,param_1,uVar4,uVar6);
    if (uVar2 < 0x80000000) goto LAB_0009b146;
    uVar4 = *(undefined4 *)(this + 0x88);
    local_100 = 0x1053;
    local_104 = DAT_0009b190 + 0x9b0b6;
    iVar3 = DAT_0009b194 + 0x9b0be;
    iVar5 = DAT_0009b198 + 0x9b0c0;
    uStack_f8 = uVar2;
  }
  local_108 = this + 0x8c;
  local_fc = param_1;
  __android_log_print(6,iVar3,iVar5,uVar4);
LAB_0009b146:
  iVar3 = **(int **)(DAT_0009b1c0 + 0x9b14e) - local_1c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


