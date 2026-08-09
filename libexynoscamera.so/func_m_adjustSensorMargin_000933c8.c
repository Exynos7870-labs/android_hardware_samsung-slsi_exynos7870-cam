/* Function: m_adjustSensorMargin   @   000933c8 */
/* Signature: undefined __thiscall m_adjustSensorMargin(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::m_adjustSensorMargin(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_adjustSensorMargin
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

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
  fVar6 = (float)VectorUnsignedToFloat(*(undefined4 *)(this + 0x8130),(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (fVar5 / DAT_000934e4) * (fVar6 / DAT_000934e4);
  if ((int)fVar5 < 1) {
    __android_log_print(5,DAT_000934e8 + 0x9342c,DAT_000934ec + 0x9342e,"m_adjustSensorMargin",0x6c1
                       );
    fVar5 = 1.0;
  }
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar2 == 1) {
    iVar2 = *(int *)(this + 0x8138);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xdc),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = *(int *)(iVar2 + 0xd8);
    *param_1 = *(int *)(iVar2 + 0xd4) +
               (((int)(fVar6 / fVar5) - ((int)(fVar6 / fVar5) >> 0x1f)) * 2 & 0xfffffffcU);
    uVar4 = iVar3 + (((int)(fVar7 / fVar5) - ((int)(fVar7 / fVar5) >> 0x1f)) * 2 & 0xfffffffcU);
  }
  else {
    fVar6 = (float)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = (int)(fVar6 / fVar5) - ((int)(fVar6 / fVar5) >> 0x1f) & 0xfffffffe;
    fVar6 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = (int)(fVar6 / fVar5) - ((int)(fVar6 / fVar5) >> 0x1f) & 0xfffffffe;
  }
  *param_2 = uVar4;
  return;
}


