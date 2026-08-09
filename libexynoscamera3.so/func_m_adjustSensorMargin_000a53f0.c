/* Function: m_adjustSensorMargin   @   000a53f0 */
/* Signature: undefined __thiscall m_adjustSensorMargin(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::m_adjustSensorMargin(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_adjustSensorMargin
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = (**(code **)(*(int *)this + 0x6c))(this);
  fVar5 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorUnsignedToFloat(*(undefined4 *)(this + 0x80a8),(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (fVar5 / _DAT_000a5510) * (fVar7 / _DAT_000a5510);
  if ((int)fVar5 < 1) {
    __android_log_print(5,DAT_000a552c + 0xa5460,DAT_000a5530 + 0xa5466,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustSensorMargin",0x799);
    fVar5 = 1.0;
  }
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar2 == 1) {
    iVar2 = *(int *)(this + 0x80b0);
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x4c),(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x50),(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = *(int *)(iVar2 + 0x48);
    *param_1 = *(int *)(iVar2 + 0x44) +
               (((int)(fVar7 / fVar5) - ((int)(fVar7 / fVar5) >> 0x1f)) * 2 & 0xfffffffcU);
    uVar4 = iVar3 + (((int)(fVar6 / fVar5) - ((int)(fVar6 / fVar5) >> 0x1f)) * 2 & 0xfffffffcU);
  }
  else {
    fVar7 = (float)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = (int)(fVar7 / fVar5) - ((int)(fVar7 / fVar5) >> 0x1f) & 0xfffffffe;
    fVar7 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = (int)(fVar7 / fVar5) - ((int)(fVar7 / fVar5) >> 0x1f) & 0xfffffffe;
  }
  *param_2 = uVar4;
  return;
}


