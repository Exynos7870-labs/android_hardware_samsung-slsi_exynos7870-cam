/* Function: getAutofocusResult   @   0007f708 */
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
  __android_log_print(4,DAT_0007f99c + 0x7f72c,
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
  __android_log_print(4,DAT_0007f9ec + 0x7f778,DAT_0007f9f0 + 0x7f76e,"getAutofocusResult",0x177,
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
        __android_log_print(4,DAT_0007fa34 + 0x7f800,DAT_0007fa38 + 0x7f7f4,"getAutofocusResult",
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
        goto LAB_0007f93a;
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
            __android_log_print(5,DAT_0007fa30 + 0x7f87c,"WARN(%s):AF restart is detected(%d)",
                                "getAutofocusResult",uVar15 / 1000,uVar17,uVar4,uVar11,iVar3);
            iVar7 = *(int *)(this + 0x20);
          }
          bVar16 = bVar13;
          if (iVar7 == 0x40) {
            __android_log_print(3,DAT_0007fa18 + 0x7f95c,DAT_0007fa1c + 0x7f952,"getAutofocusResult"
                                ,uVar15 / 1000,uVar17,uVar4,uVar11);
LAB_0007f95e:
            uVar8 = 1;
            bVar14 = 1;
            goto LAB_0007f964;
          }
          break;
        case 1:
          break;
        case 2:
          if (param_3 < 1 || !param_2) goto LAB_0007f95e;
          bVar14 = bVar14 | *(int *)(this + 0x3c) == 5;
          bVar16 = bVar13;
          if (*(int *)(this + 0x3c) == 5) goto LAB_0007f93a;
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
LAB_0007f93a:
          uVar8 = 1;
          goto LAB_0007f964;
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
  __android_log_print(5,DAT_0007fa20 + 0x7f91a,DAT_0007fa24 + 0x7f90c,"getAutofocusResult",
                      (uVar15 * uVar12) / 1000,uVar17,uVar4,uVar11,iVar3);
  stopAutofocus(this);
  *(undefined4 *)(this + 0x40) = 3;
  uVar8 = 0;
LAB_0007f964:
  local_28 = this + 0x20;
  __android_log_print(4,DAT_0007fa28 + 0x7f986,DAT_0007fa2c + 0x7f988,"getAutofocusResult",0x1e9,
                      *(undefined4 *)(this + 0x1c),*(undefined4 *)local_28,bVar14,uVar8);
  return bVar14;
}


