/* Function: dumpCurrentStreamList   @   00082fec */
/* Signature: undefined __thiscall dumpCurrentStreamList(ExynosCameraStreamManager * this) */

/* android::ExynosCameraStreamManager::dumpCurrentStreamList() */

void __thiscall
android::ExynosCameraStreamManager::dumpCurrentStreamList(ExynosCameraStreamManager *this)

{
  ExynosCameraStreamManager *pEVar1;
  int iVar2;
  ExynosCameraStreamManager *pEVar3;
  undefined4 uVar4;
  ExynosCameraStreamManager *pEVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 local_44 [3];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000831b0 + 0x82ffe);
  __android_log_print(3,DAT_000831b4 + 0x83004,"DEBUG(%s[%d]):Stream List dump-----",
                      "dumpCurrentStreamList",0x175);
  local_30 = 0;
  local_2c = 0;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  if (*(int *)(this + 0x18) == 0) {
    __android_log_print(6,DAT_00083240 + 0x8318e,DAT_00083244 + 0x83190,"dumpCurrentStreamList",
                        0x180);
    uVar4 = 0xffffffc3;
  }
  else {
    if (this + 0x14 != *(ExynosCameraStreamManager **)(this + 0x10)) {
      iVar8 = DAT_000831f4 + 0x83040;
      pEVar1 = *(ExynosCameraStreamManager **)(this + 0x10);
      do {
        piVar7 = *(int **)(pEVar1 + 0x14);
        if (piVar7 == (int *)0x0) {
          __android_log_print(6,DAT_0008324c + 0x830da,"ERR(%s[%d]):streaminfo is NULL id(%d)",
                              "dumpCurrentStreamList",0x187,*(undefined4 *)(pEVar1 + 0x10));
          pEVar5 = *(ExynosCameraStreamManager **)(pEVar1 + 4);
          if (*(ExynosCameraStreamManager **)(pEVar1 + 4) == (ExynosCameraStreamManager *)0x0) {
            pEVar5 = pEVar1 + 8;
            pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
            if (*(ExynosCameraStreamManager **)pEVar3 != pEVar1) {
              do {
                iVar2 = *(int *)pEVar5;
                pEVar5 = (ExynosCameraStreamManager *)(iVar2 + 8);
                pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
              } while (*(int *)pEVar3 != iVar2);
            }
          }
          else {
            do {
              pEVar3 = pEVar5;
              pEVar5 = *(ExynosCameraStreamManager **)pEVar3;
            } while (*(ExynosCameraStreamManager **)pEVar3 != (ExynosCameraStreamManager *)0x0);
          }
          puVar6 = local_44 + 2;
        }
        else {
          iVar2 = (**(code **)(*piVar7 + 0x1c))(piVar7,&local_38);
          if (iVar2 < 0) {
            __android_log_print(6,DAT_00083250 + 0x83106,DAT_00083254 + 0x83102,
                                "dumpCurrentStreamList",0x18e,*(undefined4 *)(pEVar1 + 0x10));
            pEVar5 = *(ExynosCameraStreamManager **)(pEVar1 + 4);
            if (*(ExynosCameraStreamManager **)(pEVar1 + 4) == (ExynosCameraStreamManager *)0x0) {
              pEVar5 = pEVar1 + 8;
              pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
              if (*(ExynosCameraStreamManager **)pEVar3 != pEVar1) {
                do {
                  iVar2 = *(int *)pEVar5;
                  pEVar5 = (ExynosCameraStreamManager *)(iVar2 + 8);
                  pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
                } while (*(int *)pEVar3 != iVar2);
              }
            }
            else {
              do {
                pEVar3 = pEVar5;
                pEVar5 = *(ExynosCameraStreamManager **)pEVar3;
              } while (*(ExynosCameraStreamManager **)pEVar3 != (ExynosCameraStreamManager *)0x0);
            }
            puVar6 = local_44 + 1;
          }
          else {
            (**(code **)(*piVar7 + 0x24))(piVar7,&local_2c);
            (**(code **)(*piVar7 + 0x44))(piVar7,&local_30);
            (**(code **)(*piVar7 + 0x4c))(piVar7,&local_34);
            __android_log_print(3,iVar8,DAT_00083258 + 0x83096,"dumpCurrentStreamList",0x197,
                                local_38,local_2c,*local_38,local_38[4],local_38[3],local_38[1],
                                local_38[2]);
            __android_log_print(3,iVar8,"DEBUG(%s[%d]):status %d / %d","dumpCurrentStreamList",0x19a
                                ,local_30,local_34);
            pEVar5 = *(ExynosCameraStreamManager **)(pEVar1 + 4);
            if (*(ExynosCameraStreamManager **)(pEVar1 + 4) == (ExynosCameraStreamManager *)0x0) {
              pEVar5 = pEVar1 + 8;
              pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
              if (*(ExynosCameraStreamManager **)pEVar3 != pEVar1) {
                do {
                  iVar2 = *(int *)pEVar5;
                  pEVar5 = (ExynosCameraStreamManager *)(iVar2 + 8);
                  pEVar3 = *(ExynosCameraStreamManager **)pEVar5;
                } while (*(int *)pEVar3 != iVar2);
              }
            }
            else {
              do {
                pEVar3 = pEVar5;
                pEVar5 = *(ExynosCameraStreamManager **)pEVar3;
              } while (*(ExynosCameraStreamManager **)pEVar3 != (ExynosCameraStreamManager *)0x0);
            }
            puVar6 = local_44;
          }
        }
        *puVar6 = pEVar1;
        pEVar1 = pEVar3;
      } while (this + 0x14 != pEVar3);
    }
    uVar4 = 0;
  }
  if (**(int **)(DAT_00083248 + 0x831a0) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


