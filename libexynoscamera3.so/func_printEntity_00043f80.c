/* Function: printEntity   @   00043f80 */
/* Signature: undefined __thiscall printEntity(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::printEntity() */

void __thiscall android::ExynosCameraFrame::printEntity(ExynosCameraFrame *this)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar2 = *(undefined4 **)(this + 8);
  puVar10 = (undefined4 *)puVar2[2];
  if (puVar10 == puVar2) {
    iVar8 = DAT_00044084 + 0x44038;
    iVar5 = DAT_00044088 + 0x4403a;
LAB_00044046:
    __android_log_print(6,iVar8,iVar5,"printEntity");
  }
  else {
    iVar8 = -1;
    puVar3 = puVar10;
    do {
      puVar3 = (undefined4 *)puVar3[2];
      iVar8 = iVar8 + 1;
    } while (puVar2 != puVar3);
    uVar4 = *(undefined4 *)(this + 0x2c);
    __android_log_print(3,DAT_0004405c + 0x43fbc,DAT_00044060 + 0x43fbe,"printEntity",
                        *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x28),uVar4);
    if (-1 < iVar8) {
      iVar9 = DAT_00044070 + 0x43fd6;
      iVar6 = DAT_00044074 + 0x43fd8;
      iVar7 = DAT_00044078 + 0x43fda;
      iVar5 = 0;
      do {
        puVar2 = (undefined4 *)*puVar10;
        if (puVar2 == (undefined4 *)0x0) {
          iVar8 = DAT_0004407c + 0x44046;
          iVar5 = DAT_00044080 + 0x44048;
          goto LAB_00044046;
        }
        __android_log_print(3,DAT_0004408c + 0x43ffa,iVar9,"printEntity",*puVar2,puVar2[0x24b],uVar4
                           );
        do {
          __android_log_print(3,iVar6,iVar7,"printEntity",*puVar2,puVar2[0x24b],uVar4);
          puVar2 = (undefined4 *)puVar2[0x24d];
        } while (puVar2 != (undefined4 *)0x0);
        puVar10 = (undefined4 *)puVar10[2];
        bVar1 = iVar5 < iVar8;
        iVar5 = iVar5 + 1;
      } while (bVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))(this);
  return;
}


