/* Function: m_printFrameList   @   0008e644 */
/* Signature: undefined __thiscall m_printFrameList(ExynosCamera * this, List * param_1) */

/* android::ExynosCamera::m_printFrameList(android::List<android::ExynosCameraFrame*>*) */

undefined4 __thiscall android::ExynosCamera::m_printFrameList(ExynosCamera *this,List *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  ExynosCameraGraphicBufferAllocator *this_00;
  undefined4 uVar5;
  ExynosCamera *pEVar6;
  
  pEVar6 = this + 0x78;
  __android_log_print(3,DAT_0008e6e4 + 0x8e65c,DAT_0008e6e8 + 0x8e65e,*(undefined4 *)(this + 0x68),
                      pEVar6);
  iVar1 = 0;
  for (iVar3 = *(int *)(*(int *)(param_1 + 4) + 8); iVar3 != *(int *)(param_1 + 4);
      iVar3 = *(int *)(iVar3 + 8)) {
    iVar1 = iVar1 + 1;
  }
  __android_log_print(3,DAT_0008e6ec + 0x8e68a,"[CAM_ID(%d)][%s]-\t remaining frame count(%zd)",
                      *(undefined4 *)(this + 0x68),pEVar6,iVar1);
  puVar2 = *(undefined4 **)(param_1 + 4);
  puVar4 = (undefined4 *)puVar2[2];
  iVar3 = DAT_0008e720 + 0x8e69e;
  do {
    this_00 = (ExynosCameraGraphicBufferAllocator *)*puVar4;
    if (this_00 != (ExynosCameraGraphicBufferAllocator *)0x0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
      __android_log_print(4,iVar3,"[CAM_ID(%d)][%s]-\t hal frame count %d",uVar5,pEVar6,iVar1);
      ExynosCameraFrame::printEntity((ExynosCameraFrame *)this_00);
      puVar2 = *(undefined4 **)(param_1 + 4);
    }
    puVar4 = (undefined4 *)puVar4[2];
  } while (puVar2 != puVar4);
  __android_log_print(3,DAT_0008e74c + 0x8e6d4,DAT_0008e750 + 0x8e6d6,*(undefined4 *)(this + 0x68),
                      pEVar6,iVar1);
  return 0;
}


