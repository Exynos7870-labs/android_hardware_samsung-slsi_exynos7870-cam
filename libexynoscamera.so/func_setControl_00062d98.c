/* Function: setControl   @   00062d98 */
/* Signature: undefined __thiscall setControl(ExynosCameraMCPipe * this, int param_1, int param_2, NODE_TYPE param_3) */

/* android::ExynosCameraMCPipe::setControl(int, int, android::NODE_TYPE) */

int __thiscall
android::ExynosCameraMCPipe::setControl
          (ExynosCameraMCPipe *this,undefined4 param_1,undefined4 param_2,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  __android_log_print(3,DAT_00062e94 + 0x62dd0,DAT_00062e98 + 0x62db6,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00062e90 + 0x62dc6,0x1e0);
  iVar1 = *(int *)(*(int *)this + -0xc);
  piVar2 = *(int **)(this + param_4 * 4 + iVar1 + 0x78);
  if (piVar2 == (int *)0x0) {
    __android_log_print(6,DAT_00062eb8 + 0x62e56,DAT_00062ebc + 0x62e50,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                        DAT_00062eb4 + 0x62e46,0x1e4,param_4);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x74))(piVar2,param_1,param_2);
    iVar4 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar4 + 0xfc0);
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00062eac + 0x62e7e,DAT_00062eb0 + 0x62e80,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00062ea8 + 0x62e78,0x1ee,uVar3);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00062ea0 + 0x62e2e,DAT_00062ea4 + 0x62e26,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00062e9c + 0x62e20,0x1eb,
                          *(int *)(this + 0x1650) + param_4 * 0x100 + 200,iVar1);
    }
  }
  return iVar1;
}


