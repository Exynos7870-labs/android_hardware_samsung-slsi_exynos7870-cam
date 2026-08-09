/* Function: getControl   @   00063050 */
/* Signature: undefined __thiscall getControl(ExynosCameraMCPipe * this, int param_1, int * param_2, NODE_TYPE param_3) */

/* android::ExynosCameraMCPipe::getControl(int, int*, android::NODE_TYPE) */

int __thiscall
android::ExynosCameraMCPipe::getControl
          (ExynosCameraMCPipe *this,undefined4 param_1,undefined4 param_2,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  __android_log_print(3,DAT_0006314c + 0x63088,DAT_00063150 + 0x6306e,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00063148 + 0x6307e,0x20c);
  iVar1 = *(int *)(*(int *)this + -0xc);
  piVar2 = *(int **)(this + param_4 * 4 + iVar1 + 0x78);
  if (piVar2 == (int *)0x0) {
    __android_log_print(6,DAT_00063170 + 0x6310e,DAT_00063174 + 0x63108,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                        DAT_0006316c + 0x630fe,0x210,param_4);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,param_1,param_2);
    iVar4 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar4 + 0xfc0);
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_00063164 + 0x63136,DAT_00063168 + 0x63138,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00063160 + 0x63130,0x21a,uVar3);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00063158 + 0x630e6,DAT_0006315c + 0x630de,uVar5,this + iVar4 + 0x1ac
                          ,DAT_00063154 + 0x630d8,0x217,
                          *(int *)(this + 0x1650) + param_4 * 0x100 + 200,iVar1);
    }
  }
  return iVar1;
}


