/* Function: m_checkNodeSetting   @   000ad988 */
/* Signature: undefined __thiscall m_checkNodeSetting(ExynosCamera3FrameFactory * this, int param_1) */

/* android::ExynosCamera3FrameFactory::m_checkNodeSetting(int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::m_checkNodeSetting(ExynosCamera3FrameFactory *this,int param_1)

{
  int iVar1;
  ExynosCamera3FrameFactory *pEVar2;
  undefined *puVar3;
  ExynosCamera3FrameFactory *pEVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar7 = -1;
  pEVar4 = this + param_1 * 100;
  pEVar2 = this + param_1 * 0x3390 + 0x1cbc;
  do {
    uVar6 = *(uint *)(pEVar4 + 0x164);
    uVar8 = *(uint *)(pEVar2 + -100);
    if (uVar8 != uVar6) {
      uVar5 = *(undefined4 *)(this + 4);
      uVar9 = 0x2ca;
      iVar1 = DAT_000adae8 + 0xada28;
      puVar3 = (undefined *)(DAT_000adaec + 0xada2a);
LAB_000ada76:
      __android_log_print(6,iVar1,puVar3,uVar5,this + 8,"m_checkNodeSetting",uVar9,param_1,iVar7 + 1
                          ,uVar8,param_1,iVar7 + 1,uVar6);
      return 0xffffffea;
    }
    if ((int)uVar8 < 1) {
      if ((0x7fffffff < uVar8) && (uVar6 = *(uint *)(pEVar4 + 0xa60), 0 < (int)uVar6)) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar9 = 0x2de;
        iVar1 = DAT_000adaf0 + 0xadaaa;
        puVar3 = (undefined *)(DAT_000adaf4 + 0xadaac);
        goto LAB_000ada76;
      }
    }
    else {
      uVar6 = *(uint *)(pEVar4 + 0xa60);
      if (0x7fffffff < uVar6) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar9 = 0x2d4;
        iVar1 = DAT_000adb08 + 0xada50;
        puVar3 = (undefined *)(DAT_000adb0c + 0xada52);
        goto LAB_000ada76;
      }
    }
    uVar8 = *(uint *)pEVar2;
    if ((int)uVar8 < 1) {
      if ((0x7fffffff < uVar8) && (uVar6 = *(uint *)(pEVar4 + 0x135c), 0 < (int)uVar6)) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar9 = 0x2f2;
        iVar1 = DAT_000adaf8 + 0xadad0;
        puVar3 = &UNK_000adad2 + DAT_000adafc;
        goto LAB_000ada76;
      }
    }
    else {
      uVar6 = *(uint *)(pEVar4 + 0x135c);
      if (0x7fffffff < uVar6) {
        uVar5 = *(undefined4 *)(this + 4);
        uVar9 = 0x2e8;
        iVar1 = DAT_000adb00 + 0xada76;
        puVar3 = (undefined *)(DAT_000adb04 + 0xada78);
        goto LAB_000ada76;
      }
    }
    iVar7 = iVar7 + 1;
    pEVar2 = pEVar2 + 4;
    pEVar4 = pEVar4 + 4;
    if (0x17 < iVar7) {
      return 0;
    }
  } while( true );
}


