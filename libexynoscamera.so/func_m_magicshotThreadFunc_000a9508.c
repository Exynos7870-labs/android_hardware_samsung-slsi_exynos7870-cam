/* Function: m_magicshotThreadFunc   @   000a9508 */
/* Signature: undefined __thiscall m_magicshotThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_magicshotThreadFunc() */

void __thiscall android::ExynosCamera::m_magicshotThreadFunc(ExynosCamera *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ExynosCamera *pEVar8;
  undefined4 uVar9;
  uint uVar10;
  ExynosCameraBufferManager *local_9c;
  ExynosCameraFrame *local_98;
  int local_94 [3];
  undefined4 local_88;
  uint local_74;
  int local_20;
  
  iVar7 = DAT_000a978c + 0xa9522;
  pEVar8 = this + 0x78;
  local_20 = **(int **)(DAT_000a9770 + 0xa951c);
  __android_log_print(4,iVar7,DAT_000a9790 + 0xa9528,*(undefined4 *)(this + 0x68),pEVar8,
                      "m_magicshotThreadFunc",&DAT_00003124);
  local_98 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_94);
  local_9c = (ExynosCameraBufferManager *)0x0;
  local_94[0] = -2;
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  uVar6 = 0x14;
  if (iVar1 != 0) {
    uVar6 = 0xd8;
  }
  m_getBufferManager(this,uVar6,&local_9c,1);
  __android_log_print(4,iVar7,"[CAM_ID(%d)][%s]-INFO(%s[%d]):wait GSC output pipe(%d)",
                      *(undefined4 *)(this + 0x68),pEVar8,"m_magicshotThreadFunc",0x3138,uVar6);
  uVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b0),&local_98);
  uVar9 = 0x313a;
  uVar10 = uVar6;
  __android_log_print(4,iVar7,"[CAM_ID(%d)][%s]-INFO(%s[%d]):GSC output done pipe(%d)",
                      *(undefined4 *)(this + 0x68),pEVar8,"m_magicshotThreadFunc",0x313a,uVar6);
  if ((int)uVar2 < 0) {
    uVar5 = *(undefined4 *)(this + 0x68);
    puVar4 = (undefined *)(DAT_000a982c + 0xa9692);
    iVar1 = DAT_000a9830 + 0xa9698;
    uVar9 = 0x313c;
LAB_000a96e6:
    __android_log_print(6,puVar4,iVar1,uVar5,pEVar8,"m_magicshotThreadFunc",uVar9,uVar2);
  }
  else {
    if (local_98 == (ExynosCameraFrame *)0x0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      puVar4 = (undefined *)(DAT_000a9824 + 0xa96a6);
      iVar1 = DAT_000a9828 + 0xa96a8;
      uVar2 = uVar10;
      goto LAB_000a96e6;
    }
    iVar1 = ExynosCameraFrame::setEntityState(local_98,uVar6,4);
    if (iVar1 < 0) {
      __android_log_print(6,DAT_000a981c + 0xa96c8,DAT_000a9820 + 0xa96bc,
                          *(undefined4 *)(this + 0x68),pEVar8,"m_magicshotThreadFunc",0x3148,uVar6,
                          iVar1);
      goto LAB_000a973a;
    }
    iVar1 = ExynosCameraFrame::getDstBuffer(local_98,uVar6,(ExynosCameraBuffer *)local_94,0);
    if (iVar1 < 0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000a9818 + 0xa96de;
      uVar9 = 0x314f;
      puVar4 = (undefined *)(DAT_000a9814 + 0xa96e8);
      uVar2 = uVar6;
      goto LAB_000a96e6;
    }
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
    if (iVar1 == 0x13) {
      iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x40);
      if (iVar1 != 1) goto LAB_000a973a;
      if (*(int *)(this + 0xa0c) < *(int *)(this + 0x9f8)) {
        piVar3 = (int *)(**(code **)(this + 400))(local_88,local_74,1,*(undefined4 *)(this + 0x194))
        ;
        if ((piVar3 == (int *)0x0) || (*piVar3 == -1)) {
          uVar5 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_000a9810 + 0xa9766;
          uVar9 = 0x3160;
          puVar4 = &UNK_000a976e + DAT_000a980c;
          uVar2 = local_74;
          goto LAB_000a96e6;
        }
        setBit((uint *)(this + 0x9d0),4,true);
        (**(code **)(this + 0x188))(0x40,piVar3,0,0,*(undefined4 *)(this + 0x194));
        clearBit((uint *)(this + 0x9d0),4,true);
        (*(code *)piVar3[3])(piVar3);
        __android_log_print(3,DAT_000a9804 + 0xa9674,DAT_000a9808 + 0xa9672,
                            *(undefined4 *)(this + 0x68),pEVar8,"m_magicshotThreadFunc",0x3169,uVar6
                            ,local_94[0],*(undefined4 *)(this + 0xa0c),*(undefined4 *)(this + 0x9f8)
                           );
      }
      m_putBuffers(this,local_9c,local_94[0]);
      goto LAB_000a973a;
    }
  }
  if (local_94[0] != -2) {
    m_putBuffers(this,local_9c,local_94[0]);
  }
  if (local_98 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::printEntity(local_98);
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_98);
    __android_log_print(3,DAT_000a9834 + 0xa9726,DAT_000a9838 + 0xa971c,uVar5,pEVar8,
                        "m_magicshotThreadFunc",0x3177,uVar9);
    ExynosCameraFrame::decRef(local_98);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_98 = (ExynosCameraFrame *)0x0;
  }
LAB_000a973a:
  iVar1 = **(int **)(DAT_000a983c + 0xa9742) - local_20;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


