/* Function: getControl   @   00062f50 */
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
        __android_log_print(6,DAT_00063024 + 0x62fd0,DAT_00063028 + 0x62fde,uVar8,iVar4,
                            DAT_00063020 + 0x62fe2,0x1fd,*(int *)(param_1 + 0x1650) + iVar5,iVar7);
        return iVar7;
      }
      uVar3 = (**(code **)(*(int *)param_1 + 0x84))(param_1,iVar6);
      __android_log_print(4,DAT_00063030 + 0x63010,DAT_00063034 + 0x63012,uVar8,iVar4,
                          DAT_0006302c + 0x6300a,0x200,uVar3);
      return 0;
    }
    iVar5 = iVar5 + 0x100;
    bVar1 = iVar6 < 0x18;
    iVar6 = iVar6 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_0006303c + 0x62f98,DAT_00063040 + 0x62f9a,*(undefined4 *)(iVar7 + 0xfc0)
                      ,iVar7 + 0x1ac,DAT_00063038 + 0x62f8e,0x205);
  return -0x26;
}


