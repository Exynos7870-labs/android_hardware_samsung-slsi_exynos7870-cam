/* Function: calcTpuToNormalSize   @   00098ad0 */
/* Signature: undefined __thiscall calcTpuToNormalSize(ExynosCamera1Parameters * this, int param_1, int param_2, int * param_3, int * param_4) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera1Parameters::calcTpuToNormalSize(int, int, int*, int*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::calcTpuToNormalSize
          (ExynosCamera1Parameters *this,int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  if ((param_2 | param_1) < 0) {
    __android_log_print(6,DAT_00098ba0 + 0x98b72,DAT_00098ba4 + 0x98b74,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"calcTpuToNormalSize",0x166f,param_1,param_2);
    uVar1 = 0xffffffda;
  }
  else {
    fVar4 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = fVar5 / _DAT_00098b80;
    uVar3 = (int)(fVar4 / _DAT_00098b80) - ((int)(fVar4 / _DAT_00098b80) >> 0x1f) & 0xfffffffe;
    *param_3 = uVar3;
    uVar2 = (int)fVar5 - ((int)fVar5 >> 0x1f) & 0xfffffffe;
    *param_4 = uVar2;
    __android_log_print(3,DAT_00098b98 + 0x98b46,DAT_00098b9c + 0x98b4a,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"calcTpuToNormalSize",0x1678,param_1,param_2,uVar3,uVar2);
    uVar1 = 0;
  }
  return uVar1;
}


