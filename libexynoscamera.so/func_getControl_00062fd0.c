/* Function: getControl   @   00062fd0 */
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
  
  __android_log_print(3,DAT_000630cc + 0x63008,DAT_000630d0 + 0x62fee,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_000630c8 + 0x62ffe,0x20c);
  iVar1 = *(int *)(*(int *)this + -0xc);
  piVar2 = *(int **)(this + param_4 * 4 + iVar1 + 0x78);
  if (piVar2 == (int *)0x0) {
    __android_log_print(6,DAT_000630f0 + 0x6308e,DAT_000630f4 + 0x63088,
                        *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                        DAT_000630ec + 0x6307e,0x210,param_4);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,param_1,param_2);
    iVar4 = *(int *)(*(int *)this + -0xc);
    uVar5 = *(undefined4 *)(this + iVar4 + 0xfc0);
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*(int *)this + 0x7c))(this);
      __android_log_print(4,DAT_000630e4 + 0x630b6,DAT_000630e8 + 0x630b8,uVar5,this + iVar4 + 0x1ac
                          ,DAT_000630e0 + 0x630b0,0x21a,uVar3);
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_000630d8 + 0x63066,DAT_000630dc + 0x6305e,uVar5,this + iVar4 + 0x1ac
                          ,DAT_000630d4 + 0x63058,0x217,
                          *(int *)(this + 0x1650) + param_4 * 0x100 + 200,iVar1);
    }
  }
  return iVar1;
}


