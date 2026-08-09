/* Function: printNotDoneEntity   @   0004bcd0 */
/* Signature: undefined __thiscall printNotDoneEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::printNotDoneEntity() */

void __thiscall android::ExynosCameraFrame::printNotDoneEntity(ExynosCameraFrame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar2 = *(undefined4 **)(this + 8);
  puVar9 = (undefined4 *)puVar2[2];
  if (puVar9 == puVar2) {
    iVar6 = DAT_0004bddc + 0x4bd8c;
    iVar5 = DAT_0004bde0 + 0x4bd8e;
LAB_0004bd9a:
    __android_log_print(6,iVar6,iVar5,"printNotDoneEntity");
  }
  else {
    iVar6 = -1;
    puVar3 = puVar9;
    do {
      puVar3 = (undefined4 *)puVar3[2];
      iVar6 = iVar6 + 1;
    } while (puVar2 != puVar3);
    uVar4 = *(undefined4 *)(this + 0x2c);
    __android_log_print(3,DAT_0004bdb0 + 0x4bd0e,DAT_0004bdb4 + 0x4bd10,"printNotDoneEntity",
                        *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x28),uVar4);
    if (-1 < iVar6) {
      iVar7 = DAT_0004bdcc + 0x4bd24;
      iVar8 = DAT_0004bdd0 + 0x4bd26;
      iVar5 = 0;
      do {
        puVar2 = (undefined4 *)*puVar9;
        if (puVar2 == (undefined4 *)0x0) {
          iVar6 = DAT_0004bdd4 + 0x4bd9a;
          iVar5 = DAT_0004bdd8 + 0x4bd9c;
          goto LAB_0004bd9a;
        }
        if (puVar2[0x24b] != 4) {
          __android_log_print(3,DAT_0004bde4 + 0x4bd4c,DAT_0004bde8 + 0x4bd48,"printNotDoneEntity",
                              *puVar2,puVar2[0x24b],uVar4);
        }
        do {
          if (puVar2[0x24b] != 4) {
            __android_log_print(3,iVar7,iVar8,"printNotDoneEntity",*puVar2,puVar2[0x24b],uVar4);
          }
          puVar2 = (undefined4 *)puVar2[0x24d];
        } while (puVar2 != (undefined4 *)0x0);
        puVar9 = (undefined4 *)puVar9[2];
        bVar1 = iVar5 < iVar6;
        iVar5 = iVar5 + 1;
      } while (bVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))(this);
  return;
}


