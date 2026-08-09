/* Function: lockAutofocus   @   0007d038 */
/* Signature: undefined __thiscall lockAutofocus(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::lockAutofocus() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::lockAutofocus(ExynosCameraActivityAutofocus *this)

{
  ExynosCameraActivityAutofocus *pEVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int local_28;
  
  uVar3 = *(undefined4 *)(this + 0x1c);
  __android_log_print(4,DAT_0007d184 + 0x7d056,DAT_0007d188 + 0x7d050,"lockAutofocus",0xca,uVar3);
  iVar4 = DAT_0007d1a0;
  if (*(int *)(this + 0x38) != 8) {
    uVar3 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x38) = 8;
    __android_log_print(4,DAT_0007d19c + 0x7d082,iVar4 + 0x7d07c,"lockAutofocus",8,uVar3);
  }
  pEVar1 = this + 0x3c;
  this[0x18] = (ExynosCameraActivityAutofocus)0x0;
  if ((*(uint *)pEVar1 < 5) && ((1 << (*(uint *)pEVar1 & 0xff) & 0x16U) != 0)) {
    iVar6 = *(int *)(this + 0x54);
    uVar8 = 0;
    iVar9 = 10;
    local_28 = 0;
    bVar2 = false;
    iVar4 = iVar6;
    do {
      if (bVar2) {
        bVar2 = true;
      }
      else if (*(int *)pEVar1 == 4 || *(int *)pEVar1 == 2) {
        bVar2 = true;
        local_28 = iVar4;
      }
      else {
        bVar2 = false;
      }
      usleep(10000);
      uVar8 = uVar8 + 10000;
      if (299999 < uVar8) {
        pcVar7 = "WARN(%s):AF lock time out (%d)msec";
        iVar4 = DAT_0007d1a4 + 0x7d154;
        goto LAB_0007d152;
      }
      iVar4 = *(int *)(this + 0x54);
      iVar9 = iVar9 + 10;
    } while (iVar4 < iVar6 + 3);
    uVar3 = 3;
    __android_log_print(3,DAT_0007d1cc + 0x7d110,DAT_0007d1d0 + 0x7d112,"lockAutofocus",iVar6,3,
                        iVar4,*(undefined4 *)pEVar1);
    if (bVar2) {
      iVar9 = 0;
      uVar8 = 0;
      do {
        if (local_28 + 6 <= *(int *)(this + 0x54)) {
          uVar3 = 6;
          uVar5 = 3;
          iVar4 = DAT_0007d1d4 + 0x7d180;
          pcVar7 = &UNK_0007d182 + DAT_0007d1d8;
          goto LAB_0007d156;
        }
        usleep(10000);
        uVar8 = uVar8 + 10000;
        iVar9 = iVar9 + 10;
      } while (uVar8 < 300000);
      pcVar7 = "WARN(%s):kcoolsw scanningDectected skip time out (%d)msec";
      iVar4 = DAT_0007d1dc + 0x7d14a;
LAB_0007d152:
      uVar5 = 5;
      local_28 = iVar9;
LAB_0007d156:
      __android_log_print(uVar5,iVar4,pcVar7,"lockAutofocus",local_28,uVar3);
    }
  }
  this[0x19] = (ExynosCameraActivityAutofocus)0x1;
  return 1;
}


