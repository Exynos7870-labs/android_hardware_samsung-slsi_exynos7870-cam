/* Function: m_checkNodeSetting   @   0009aa64 */
/* Signature: undefined __thiscall m_checkNodeSetting(ExynosCameraFrameFactory * this, int param_1) */

/* android::ExynosCameraFrameFactory::m_checkNodeSetting(int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::m_checkNodeSetting(ExynosCameraFrameFactory *this,int param_1)

{
  bool bVar1;
  undefined *puVar2;
  ExynosCameraFrameFactory *pEVar3;
  int iVar4;
  ExynosCameraFrameFactory *pEVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  pEVar5 = this + param_1 * 0x3390 + 0x204c;
  pEVar3 = this + param_1 * 100 + 0xb98;
  iVar7 = 0;
  do {
    uVar8 = *(uint *)(pEVar5 + -100);
    uVar9 = *(uint *)(this + iVar7 * 4 + param_1 * 100 + 0x170);
    if (uVar8 != uVar9) {
      uVar6 = *(undefined4 *)(this + 4);
      uVar10 = 0x2d7;
      iVar4 = DAT_0009abc4 + 0x9aafe;
      puVar2 = (undefined *)(DAT_0009abc0 + 0x9ab06);
LAB_0009ab50:
      __android_log_print(6,puVar2,iVar4,uVar6,this + 8,"m_checkNodeSetting",uVar10,param_1,iVar7,
                          uVar8,param_1,iVar7,uVar9);
      return 0xffffffea;
    }
    if ((int)uVar8 < 1) {
      if ((0x7fffffff < uVar8) && (uVar9 = *(uint *)pEVar3, 0 < (int)uVar9)) {
        uVar6 = *(undefined4 *)(this + 4);
        uVar10 = 0x2ed;
        iVar4 = DAT_0009abcc + 0x9ab7c;
        puVar2 = (undefined *)(DAT_0009abc8 + 0x9ab84);
        goto LAB_0009ab50;
      }
    }
    else {
      uVar9 = *(uint *)pEVar3;
      if (0x7fffffff < uVar9) {
        uVar6 = *(undefined4 *)(this + 4);
        uVar10 = 0x2e2;
        iVar4 = DAT_0009abe4 + 0x9ab24;
        puVar2 = (undefined *)(DAT_0009abe0 + 0x9ab2c);
        goto LAB_0009ab50;
      }
    }
    uVar8 = *(uint *)pEVar5;
    if ((int)uVar8 < 1) {
      if ((0x7fffffff < uVar8) && (uVar9 = *(uint *)(pEVar3 + 0xa28), 0 < (int)uVar9)) {
        uVar6 = *(undefined4 *)(this + 4);
        uVar10 = 0x303;
        iVar4 = DAT_0009abd4 + 0x9aba2;
        puVar2 = &UNK_0009abaa + DAT_0009abd0;
        goto LAB_0009ab50;
      }
    }
    else {
      uVar9 = *(uint *)(pEVar3 + 0xa28);
      if (0x7fffffff < uVar9) {
        uVar6 = *(undefined4 *)(this + 4);
        uVar10 = 0x2f8;
        iVar4 = DAT_0009abdc + 0x9ab4a;
        puVar2 = (undefined *)(DAT_0009abd8 + 0x9ab52);
        goto LAB_0009ab50;
      }
    }
    pEVar3 = pEVar3 + 4;
    pEVar5 = pEVar5 + 4;
    bVar1 = 0x17 < iVar7;
    iVar7 = iVar7 + 1;
    if (bVar1) {
      return 0;
    }
  } while( true );
}


