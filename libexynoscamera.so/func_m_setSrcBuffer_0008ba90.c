/* Function: m_setSrcBuffer   @   0008ba90 */
/* Signature: undefined __thiscall m_setSrcBuffer(ExynosCamera * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCamera::m_setSrcBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera::m_setSrcBuffer
          (ExynosCamera *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3)

{
  ExynosCameraBuffer *pEVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCamera **ppEVar8;
  ExynosCamera *local_108;
  char *pcStack_104;
  undefined4 local_100;
  uint uStack_fc;
  int local_f8;
  uint uStack_f4;
  ExynosCameraBufferManager *local_98;
  undefined4 local_94;
  ExynosCameraBuffer local_90 [116];
  int local_1c;
  
  local_1c = **(int **)(DAT_0008bbcc + 0x8baa2);
  local_94 = 0xffffffff;
  local_98 = (ExynosCameraBufferManager *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(local_90);
  if (param_3 == (ExynosCameraBuffer *)0x0) {
    iVar3 = m_getBufferManager(this,param_1,&local_98,0);
    if (-1 < iVar3) {
      if (local_98 == (ExynosCameraBufferManager *)0x0) {
        local_108 = this + 0x78;
        pcStack_104 = "m_setSrcBuffer";
        local_100 = 0x6bd;
        uStack_fc = param_1;
        __android_log_print(6,DAT_0008bbf0 + 0x8bbc0,DAT_0008bbf4 + 0x8bbc2,
                            *(undefined4 *)(this + 0x68));
        goto LAB_0008bb8a;
      }
      param_3 = local_90;
      uVar2 = ExynosCameraBufferManager::getBuffer(local_98,&local_94,2,param_3);
      if (0x7fffffff < uVar2) {
        uVar5 = *(undefined4 *)(this + 0x68);
        local_f8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)param_2);
        local_108 = this + 0x78;
        pcStack_104 = "m_setSrcBuffer";
        local_100 = 0x6c5;
        uStack_fc = param_1;
        uStack_f4 = uVar2;
        __android_log_print(6,DAT_0008bbe8 + 0x8bb3c,DAT_0008bbec + 0x8bb3e,uVar5);
        ExynosCameraBufferManager::dump(local_98);
        goto LAB_0008bb8a;
      }
      goto LAB_0008baba;
    }
    uVar5 = *(undefined4 *)(this + 0x68);
    local_100 = 0x6b8;
    iVar6 = DAT_0008bbfc + 0x8bb82;
    iVar4 = DAT_0008bbf8 + 0x8bb86;
    local_f8 = iVar3;
  }
  else {
LAB_0008baba:
    uVar5 = *(undefined4 *)param_3;
    uVar7 = *(undefined4 *)(param_3 + 4);
    iVar3 = 0x6c;
    pEVar1 = param_3 + 8;
    ppEVar8 = &local_108;
    do {
      iVar3 = iVar3 + -4;
      *ppEVar8 = (ExynosCamera *)*(undefined4 *)pEVar1;
      pEVar1 = pEVar1 + 4;
      ppEVar8 = ppEVar8 + 1;
    } while (iVar3 != 0);
    iVar3 = ExynosCameraFrame::setSrcBuffer(param_2,param_1,uVar5,uVar7);
    if (-1 < iVar3) goto LAB_0008bb8a;
    uVar5 = *(undefined4 *)(this + 0x68);
    local_100 = 0x6ce;
    iVar6 = DAT_0008bbe4 + 0x8bb64;
    iVar4 = DAT_0008bbe0 + 0x8bb68;
    local_f8 = iVar3;
  }
  local_108 = this + 0x78;
  pcStack_104 = "m_setSrcBuffer";
  uStack_fc = param_1;
  __android_log_print(6,iVar4,iVar6,uVar5);
LAB_0008bb8a:
  iVar3 = **(int **)(DAT_0008bc00 + 0x8bb92) - local_1c;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


