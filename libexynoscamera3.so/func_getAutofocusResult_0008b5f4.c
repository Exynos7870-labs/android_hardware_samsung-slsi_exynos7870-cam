/* Function: getAutofocusResult   @   0008b5f4 */
/* Signature: undefined __thiscall getAutofocusResult(ExynosCameraActivityAutofocus * this, bool param_1, bool param_2, int param_3) */

/* android::ExynosCameraActivityAutofocus::getAutofocusResult(bool, bool, int) */

byte __thiscall
android::ExynosCameraActivityAutofocus::getAutofocusResult
          (ExynosCameraActivityAutofocus *this,bool param_1,bool param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  byte bVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  ExynosCameraActivityAutofocus *local_28;
  
  uVar11 = (uint)param_2;
  uVar9 = (uint)param_1;
  __android_log_print(4,DAT_0008b888 + 0x8b618,
                      "INFO(%s[%d]):getAutofocusResult in m_autoFocusMode(%d)","getAutofocusResult",
                      0x15f,*(undefined4 *)(this + 0x1c));
  if (this[0x7c] == (ExynosCameraActivityAutofocus)0x0) {
    uVar12 = 1;
  }
  else {
    iVar3 = getFpsValue(this);
    if (iVar3 < 1) {
      uVar12 = 0;
    }
    else {
      iVar3 = getFpsValue(this);
      uVar12 = 0x1e / iVar3;
    }
    if (uVar12 == 0) {
      uVar12 = 1;
    }
  }
  uVar4 = getFpsValue(this);
  uVar17 = uVar12;
  iVar3 = param_3;
  __android_log_print(4,DAT_0008b8d8 + 0x8b664,DAT_0008b8dc + 0x8b65a,"getAutofocusResult",0x177,
                      uVar12,uVar4,uVar11,param_3);
  if (uVar12 * 3000000 == 0) {
    bVar14 = 0;
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    bVar1 = true;
    bVar13 = false;
    bVar2 = false;
    bVar14 = 0;
    do {
      iVar5 = getCurrentState(this);
      if ((bVar1 && uVar9 == 1) && (uVar6 = *(uint *)(this + 0x20), uVar6 == *(uint *)(this + 0x1c))
         ) {
        *(undefined4 *)(this + 0x38) = 8;
        uVar17 = uVar9;
        uVar11 = uVar6;
        __android_log_print(4,DAT_0008b920 + 0x8b6ec,DAT_0008b924 + 0x8b6e0,"getAutofocusResult",
                            *(undefined4 *)(this + 0x3c),uVar9,uVar6,uVar6,iVar3);
        bVar1 = false;
        uVar4 = uVar6;
      }
      iVar10 = *(int *)(this + 0x38);
      if ((iVar10 == 1) && (*(int *)(this + 0x3c) == 1)) {
        bVar14 = 0;
        *(undefined4 *)(this + 0x40) = 3;
        if (iVar5 == 2) {
          bVar14 = 1;
        }
        goto LAB_0008b826;
      }
      iVar7 = *(int *)(this + 0x20);
      if (((iVar7 - 2U < 0x1f) && ((1 << (iVar7 - 2U & 0xff) & 0x40000041U) != 0)) ||
         (iVar7 == 0x100 || iVar7 == 0x40)) {
        bVar16 = false;
        if (iVar10 - 6U < 3) {
          bVar16 = true;
        }
      }
      else {
        bVar16 = iVar10 == 7;
      }
      bVar2 = (bool)(bVar2 | bVar16);
      bVar16 = bVar13;
      if (bVar2) {
        bVar16 = true;
        switch(iVar5) {
        case 0:
          if (bVar13) {
            __android_log_print(5,DAT_0008b91c + 0x8b768,"WARN(%s):AF restart is detected(%d)",
                                "getAutofocusResult",uVar15 / 1000,uVar17,uVar4,uVar11,iVar3);
            iVar7 = *(int *)(this + 0x20);
          }
          bVar16 = bVar13;
          if (iVar7 == 0x40) {
            __android_log_print(3,DAT_0008b904 + 0x8b848,DAT_0008b908 + 0x8b83e,"getAutofocusResult"
                                ,uVar15 / 1000,uVar17,uVar4,uVar11);
LAB_0008b84a:
            uVar8 = 1;
            bVar14 = 1;
            goto LAB_0008b850;
          }
          break;
        case 1:
          break;
        case 2:
          if (param_3 < 1 || !param_2) goto LAB_0008b84a;
          bVar14 = bVar14 | *(int *)(this + 0x3c) == 5;
          bVar16 = bVar13;
          if (*(int *)(this + 0x3c) == 5) goto LAB_0008b826;
          break;
        case 3:
          if (param_3 < 1 || !param_2) {
            bVar14 = 0;
          }
          else {
            bVar14 = bVar14 & *(int *)(this + 0x3c) != 6;
            bVar16 = bVar13;
            if (*(int *)(this + 0x3c) != 6) break;
          }
LAB_0008b826:
          uVar8 = 1;
          goto LAB_0008b850;
        default:
          bVar14 = 0;
          bVar16 = bVar13;
        }
      }
      bVar13 = bVar16;
      usleep(10000);
      uVar15 = uVar15 + 10000;
    } while (uVar15 < uVar12 * 3000000);
  }
  __android_log_print(5,DAT_0008b90c + 0x8b806,DAT_0008b910 + 0x8b7f8,"getAutofocusResult",
                      (uVar15 * uVar12) / 1000,uVar17,uVar4,uVar11,iVar3);
  stopAutofocus(this);
  *(undefined4 *)(this + 0x40) = 3;
  uVar8 = 0;
LAB_0008b850:
  local_28 = this + 0x20;
  __android_log_print(4,DAT_0008b914 + 0x8b872,DAT_0008b918 + 0x8b874,"getAutofocusResult",0x1e9,
                      *(undefined4 *)(this + 0x1c),*(undefined4 *)local_28,bVar14,uVar8);
  return bVar14;
}


