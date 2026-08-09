/* Function: calcTpuToNormalSize   @   000ab864 */
/* Signature: undefined __thiscall calcTpuToNormalSize(ExynosCamera3Parameters * this, int param_1, int param_2, int * param_3, int * param_4) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::calcTpuToNormalSize(int, int, int*, int*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::calcTpuToNormalSize
          (ExynosCamera3Parameters *this,int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  if ((param_2 | param_1) < 0) {
    __android_log_print(6,DAT_000ab930 + 0xab902,DAT_000ab934 + 0xab904,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"calcTpuToNormalSize",0x2054,param_1,param_2);
    uVar1 = 0xffffffda;
  }
  else {
    fVar4 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = fVar5 / _DAT_000ab910;
    uVar3 = (int)(fVar4 / _DAT_000ab910) - ((int)(fVar4 / _DAT_000ab910) >> 0x1f) & 0xfffffffe;
    *param_3 = uVar3;
    uVar2 = (int)fVar5 - ((int)fVar5 >> 0x1f) & 0xfffffffe;
    *param_4 = uVar2;
    __android_log_print(3,DAT_000ab928 + 0xab8d8,DAT_000ab92c + 0xab8dc,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"calcTpuToNormalSize",0x205d,param_1,param_2,uVar3,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


