/* Function: setControl   @   00062c58 */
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
  
  __android_log_print(3,DAT_00062d60 + 0x62c8e,DAT_00062d64 + 0x62c74,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00062d5c + 0x62c84,0x1c9);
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
        __android_log_print(6,DAT_00062d6c + 0x62d0c,DAT_00062d70 + 0x62d1a,uVar8,
                            this + iVar5 + 0x1ac,DAT_00062d68 + 0x62d1e,0x1d1,
                            *(int *)(this + 0x1650) + iVar6,iVar2);
        return iVar2;
      }
      uVar4 = (**(code **)(*(int *)this + 0x84))(this,iVar7);
      __android_log_print(4,DAT_00062d78 + 0x62d4c,DAT_00062d7c + 0x62d4e,uVar8,this + iVar5 + 0x1ac
                          ,DAT_00062d74 + 0x62d46,0x1d4,uVar4);
      return 0;
    }
    iVar6 = iVar6 + 0x100;
    bVar1 = iVar7 < 0x18;
    iVar7 = iVar7 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00062d84 + 0x62cd4,DAT_00062d88 + 0x62cce,
                      *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,
                      DAT_00062d80 + 0x62cc4,0x1d9);
  return -0x26;
}


