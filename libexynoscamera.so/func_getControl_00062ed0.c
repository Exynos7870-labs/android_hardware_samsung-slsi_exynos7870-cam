/* Function: getControl   @   00062ed0 */
/* Signature: undefined __stdcall getControl(int param_1, int * param_2) */

/* android::ExynosCameraMCPipe::getControl(int, int*) */

int android::ExynosCameraMCPipe::getControl(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar5 = 200;
  iVar7 = param_1 + *(int *)(*(int *)param_1 + -0xc);
  iVar6 = 0;
  do {
    piVar2 = *(int **)(iVar7 + 0x78 + iVar6 * 4);
    if (piVar2 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar2 + 0x78))();
      iVar4 = *(int *)(*(int *)param_1 + -0xc) + param_1;
      uVar8 = *(undefined4 *)(iVar4 + 0xfc0);
      iVar4 = iVar4 + 0x1ac;
      if (iVar7 != 0) {
        __android_log_print(6,DAT_00062fa4 + 0x62f50,DAT_00062fa8 + 0x62f5e,uVar8,iVar4,
                            DAT_00062fa0 + 0x62f62,0x1fd,*(int *)(param_1 + 0x1650) + iVar5,iVar7);
        return iVar7;
      }
      uVar3 = (**(code **)(*(int *)param_1 + 0x84))(param_1,iVar6);
      __android_log_print(4,DAT_00062fb0 + 0x62f90,DAT_00062fb4 + 0x62f92,uVar8,iVar4,
                          DAT_00062fac + 0x62f8a,0x200,uVar3);
      return 0;
    }
    iVar5 = iVar5 + 0x100;
    bVar1 = iVar6 < 0x18;
    iVar6 = iVar6 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00062fbc + 0x62f18,DAT_00062fc0 + 0x62f1a,*(undefined4 *)(iVar7 + 0xfc0)
                      ,iVar7 + 0x1ac,DAT_00062fb8 + 0x62f0e,0x205);
  return -0x26;
}


