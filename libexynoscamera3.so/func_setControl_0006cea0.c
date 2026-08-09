/* Function: setControl   @   0006cea0 */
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
  __android_log_print(3,DAT_0006cf2c + 0x6cec6,DAT_0006cf30 + 0x6cec8,*(undefined4 *)(this + 0xfc0),
                      pEVar3,DAT_0006cf28 + 0x6cec2,0x1d2);
  piVar1 = *(int **)(this + 0x1a4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_0006cf44 + 0x6cf0e,DAT_0006cf48 + 0x6cf14,
                        *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006cf40 + 0x6cf08,uVar4);
    iVar2 = -0x26;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x74))(piVar1,param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      __android_log_print(6,DAT_0006cf38 + 0x6cef2,DAT_0006cf3c + 0x6cef8,
                          *(undefined4 *)(this + 0xfc0),pEVar3,DAT_0006cf34 + 0x6ceec,uVar4);
    }
  }
  return iVar2;
}


