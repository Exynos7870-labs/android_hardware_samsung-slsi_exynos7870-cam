/* Function: setControl   @   00062cd8 */
/* Signature: undefined __thiscall setControl(ExynosCameraMCPipe * this, int param_1, int param_2) */

/* android::ExynosCameraMCPipe::setControl(int, int) */

int __thiscall
android::ExynosCameraMCPipe::setControl(ExynosCameraMCPipe *this,int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  __android_log_print(3,DAT_00062de0 + 0x62d0e,DAT_00062de4 + 0x62cf4,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00062ddc + 0x62d04,0x1c9);
  iVar6 = 200;
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar7 = 0;
  do {
    piVar3 = *(int **)(this + iVar7 * 4 + iVar2 + 0x78);
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0x74))(piVar3,param_1,param_2);
      iVar5 = *(int *)(*(int *)this + -0xc);
      uVar8 = *(undefined4 *)(this + iVar5 + 0xfc0);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00062dec + 0x62d8c,DAT_00062df0 + 0x62d9a,uVar8,
                            this + iVar5 + 0x1ac,DAT_00062de8 + 0x62d9e,0x1d1,
                            *(int *)(this + 0x1650) + iVar6,iVar2);
        return iVar2;
      }
      uVar4 = (**(code **)(*(int *)this + 0x84))(this,iVar7);
      __android_log_print(4,DAT_00062df8 + 0x62dcc,DAT_00062dfc + 0x62dce,uVar8,this + iVar5 + 0x1ac
                          ,DAT_00062df4 + 0x62dc6,0x1d4,uVar4);
      return 0;
    }
    iVar6 = iVar6 + 0x100;
    bVar1 = iVar7 < 0x18;
    iVar7 = iVar7 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00062e04 + 0x62d54,DAT_00062e08 + 0x62d4e,
                      *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,
                      DAT_00062e00 + 0x62d44,0x1d9);
  return -0x26;
}


