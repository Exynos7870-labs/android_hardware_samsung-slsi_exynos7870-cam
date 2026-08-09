/* Function: setControl   @   0006d054 */
/* Signature: undefined __thiscall setControl(ExynosCameraPipe * this, int param_1, int param_2) */

/* android::ExynosCameraPipe::setControl(int, int) */

int __thiscall android::ExynosCameraPipe::setControl(ExynosCameraPipe *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ExynosCameraPipe *pEVar3;
  undefined4 uVar4;
  
  uVar4 = 0x1d2;
  pEVar3 = this + 0x1ac;
  __android_log_print(3,DAT_0006d0e0 + 0x6d07a,DAT_0006d0e4 + 0x6d07c,*(undefined4 *)(this + 0xfc0),
                      pEVar3,DAT_0006d0dc + 0x6d076,0x1d2);
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006d0f8 + 0x6d0c2,DAT_0006d0fc + 0x6d0c8,
                        *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006d0f4 + 0x6d0bc,uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006d0ec + 0x6d0a6,DAT_0006d0f0 + 0x6d0ac,
                          *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006d0e8 + 0x6d0a0,uVar4);
    }
  }
  return iVar2;
}


