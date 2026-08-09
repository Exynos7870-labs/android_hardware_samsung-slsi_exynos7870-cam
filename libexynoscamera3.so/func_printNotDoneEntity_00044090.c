/* Function: printNotDoneEntity   @   00044090 */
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
    iVar6 = DAT_0004419c + 0x4414c;
    iVar5 = DAT_000441a0 + 0x4414e;
LAB_0004415a:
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
    __android_log_print(3,DAT_00044170 + 0x440ce,DAT_00044174 + 0x440d0,"printNotDoneEntity",
                        *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x28),uVar4);
    if (-1 < iVar6) {
      iVar7 = DAT_0004418c + 0x440e4;
      iVar8 = DAT_00044190 + 0x440e6;
      iVar5 = 0;
      do {
        puVar2 = (undefined4 *)*puVar9;
        if (puVar2 == (undefined4 *)0x0) {
          iVar6 = DAT_00044194 + 0x4415a;
          iVar5 = DAT_00044198 + 0x4415c;
          goto LAB_0004415a;
        }
        if (puVar2[0x24b] != 4) {
          __android_log_print(3,DAT_000441a4 + 0x4410c,DAT_000441a8 + 0x44108,"printNotDoneEntity",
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
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))(this);
  return;
}


