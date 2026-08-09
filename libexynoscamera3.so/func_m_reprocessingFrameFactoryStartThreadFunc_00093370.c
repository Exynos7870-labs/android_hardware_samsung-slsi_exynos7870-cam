/* Function: m_reprocessingFrameFactoryStartThreadFunc   @   00093370 */
/* Signature: undefined __thiscall m_reprocessingFrameFactoryStartThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_reprocessingFrameFactoryStartThreadFunc() */

undefined4 __thiscall
android::ExynosCamera3::m_reprocessingFrameFactoryStartThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  ExynosCamera3FrameFactory *pEVar6;
  undefined4 uVar7;
  
  pEVar6 = *(ExynosCamera3FrameFactory **)(this + 0x30);
  if (pEVar6 == (ExynosCamera3FrameFactory *)0x0) {
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar7 = 0x1f5d;
    puVar3 = (undefined *)(DAT_000934d0 + 0x933c8);
    pcVar4 = (char *)(DAT_000934d4 + 0x933ca);
  }
  else {
    iVar1 = (**(code **)(*(int *)pEVar6 + 0x18))(pEVar6);
    if (iVar1 == 0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar7 = 0x1f61;
      puVar3 = (undefined *)(DAT_00093478 + 0x933e6);
      pcVar4 = (char *)(DAT_0009347c + 0x933e8);
    }
    else {
      iVar1 = m_setupReprocessingPipeline(this);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)pEVar6 + 0x30))(pEVar6);
        if (iVar1 < 0) {
          uVar5 = *(undefined4 *)(this + 0x88);
          pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Failed to initPipes. ret %d";
          uVar7 = 0x1f6e;
          puVar3 = &UNK_0009344a + DAT_00093490;
        }
        else {
          uVar2 = m_startReprocessingFrameFactory(this,pEVar6);
          if (uVar2 < 0x80000000) {
            return 0;
          }
          uVar5 = *(undefined4 *)(this + 0x88);
          puVar3 = (undefined *)(DAT_00093488 + 0x93428);
          uVar7 = 0x1f74;
          pcVar4 = (char *)(DAT_0009348c + 0x9342c);
        }
      }
      else {
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar7 = 0x1f68;
        pcVar4 = (char *)(DAT_00093484 + 0x933a8);
        puVar3 = (undefined *)(DAT_00093480 + 0x933ac);
      }
    }
  }
  __android_log_print(6,puVar3,pcVar4,uVar5,this + 0x8c,"m_reprocessingFrameFactoryStartThreadFunc",
                      uVar7);
  return 0;
}


