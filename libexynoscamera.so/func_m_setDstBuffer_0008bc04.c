/* Function: m_setDstBuffer   @   0008bc04 */
/* Signature: undefined __thiscall m_setDstBuffer(ExynosCamera * this, uint param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCamera::m_setDstBuffer(unsigned int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera::m_setDstBuffer
          (ExynosCamera *this,uint param_1,ExynosCameraFrame *param_2,ExynosCameraBuffer *param_3)

{
  ExynosCameraBuffer *pEVar1;
  uint uVar2;
  ExynosCameraFrameEntity *this_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  ExynosCamera **ppEVar8;
  ExynosCamera *local_110;
  char *pcStack_10c;
  undefined4 local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  undefined4 local_a4;
  ExynosCameraBufferManager *local_a0;
  undefined4 local_9c;
  undefined4 local_98 [29];
  int local_24;
  
  local_24 = **(int **)(DAT_0008bd78 + 0x8bc16);
  local_9c = 0xffffffff;
  local_a0 = (ExynosCameraBufferManager *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_98);
  if (param_3 != (ExynosCameraBuffer *)0x0) goto LAB_0008bc2e;
  uVar2 = m_getBufferManager(this,param_1,&local_a0,1);
  if ((int)uVar2 < 0) {
    uVar4 = *(undefined4 *)(this + 0x68);
    local_108 = 0x6e4;
    iVar3 = DAT_0008bde4 + 0x8bcda;
    iVar5 = DAT_0008bde8 + 0x8bcdc;
  }
  else {
    if (local_a0 == (ExynosCameraBufferManager *)0x0) {
      local_110 = this + 0x78;
      pcStack_10c = "m_setDstBuffer";
      local_108 = 0x6e9;
      uStack_104 = param_1;
      __android_log_print(6,DAT_0008bddc + 0x8bd1a,DAT_0008bde0 + 0x8bd1c,
                          *(undefined4 *)(this + 0x68));
      goto LAB_0008bce4;
    }
    param_3 = (ExynosCameraBuffer *)local_98;
    uVar2 = ExynosCameraBufferManager::getBuffer(local_a0,&local_9c,2,param_3);
    if (0x7fffffff < uVar2) {
      this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::searchEntityByPipeId(param_2,param_1);
      if (this_00 == (ExynosCameraFrameEntity *)0x0) {
        uVar4 = *(undefined4 *)(this + 0x68);
        pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):curEntity is NULL, pipeId(%d)";
        local_108 = 0x6fb;
        iVar3 = DAT_0008bd9c + 0x8bd44;
      }
      else {
        iVar3 = ExynosCameraFrameEntity::getBufType(this_00);
        if (iVar3 == 1) {
          param_3 = (ExynosCameraBuffer *)local_98;
          local_98[0] = 0xffffffff;
          goto LAB_0008bc2e;
        }
        uVar4 = *(undefined4 *)(this + 0x68);
        local_100 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)param_2);
        local_108 = 0x6f7;
        iVar3 = DAT_0008bd8c + 0x8bd6c;
        pcVar6 = (char *)(DAT_0008bd90 + 0x8bd6e);
        uStack_fc = uVar2;
      }
      local_110 = this + 0x78;
      pcStack_10c = "m_setDstBuffer";
      uStack_104 = param_1;
      __android_log_print(6,iVar3,pcVar6,uVar4);
      goto LAB_0008bce4;
    }
LAB_0008bc2e:
    uVar4 = *(undefined4 *)param_3;
    uVar7 = *(undefined4 *)(param_3 + 4);
    iVar3 = 0x6c;
    local_a4 = 0;
    pEVar1 = param_3 + 8;
    ppEVar8 = &local_110;
    do {
      iVar3 = iVar3 + -4;
      *ppEVar8 = (ExynosCamera *)*(undefined4 *)pEVar1;
      pEVar1 = pEVar1 + 4;
      ppEVar8 = ppEVar8 + 1;
    } while (iVar3 != 0);
    uVar2 = ExynosCameraFrame::setDstBuffer(param_2,param_1,uVar4,uVar7);
    if (uVar2 < 0x80000000) goto LAB_0008bce4;
    uVar4 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_0008bd94 + 0x8bc70;
    local_108 = 0x704;
    iVar5 = DAT_0008bd98 + 0x8bc76;
  }
  local_110 = this + 0x78;
  pcStack_10c = "m_setDstBuffer";
  uStack_104 = param_1;
  local_100 = uVar2;
  __android_log_print(6,iVar3,iVar5,uVar4);
LAB_0008bce4:
  iVar3 = **(int **)(DAT_0008bdec + 0x8bcec) - local_24;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


