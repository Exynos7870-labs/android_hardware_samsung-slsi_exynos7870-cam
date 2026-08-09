/* Function: getCropRectAlign   @   0004a320 */
/* Signature: undefined __stdcall getCropRectAlign(int param_1, int param_2, int param_3, int param_4, int * param_5, int * param_6, int * param_7, int * param_8, int param_9, int param_10, int param_11, float param_12) */

/* android::getCropRectAlign(int, int, int, int, int*, int*, int*, int*, int, int, int, float) */

undefined4
android::getCropRectAlign
          (int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,int *param_7,
          int *param_8,int param_9,int param_10,int param_11,float param_12)

{
  byte bVar1;
  double dVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  undefined4 in_s1;
  double dVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float in_stack_0000001c;
  
  *param_7 = param_1;
  *param_8 = param_2;
  dVar2 = DAT_0004a590;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == 0)) {
    pcVar4 = "ERR(%s):width or height values is 0, src(%dx%d), dst(%dx%d)";
    iVar3 = DAT_0004a5dc + 0x4a3f4;
    goto LAB_0004a578;
  }
  iVar3 = param_2;
  if ((param_1 != param_3) || (param_2 != param_4)) {
    fVar12 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = floor((double)CONCAT44(in_s1,fVar13 / fVar12));
    fVar6 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    floor((double)CONCAT44((int)((ulonglong)dVar8 >> 0x20),fVar6));
    fVar7 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar2);
    fVar10 = (float)((double)CONCAT44(extraout_r1_00,extraout_r0_00) / dVar2);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar10 == fVar7) << 0x1e |
               (uint)(fVar7 <= fVar10) << 0x1d;
    bVar1 = (byte)(in_fpscr >> 0x18);
    if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
      *param_7 = (int)((fVar9 / fVar6) * fVar12);
    }
    else {
      *param_7 = param_1;
      iVar3 = (int)(fVar13 / (fVar9 / fVar6));
    }
    *param_8 = iVar3;
  }
  if (param_11 != 0) {
    fVar6 = (float)VectorSignedToFloat(*param_7,(byte)(in_fpscr >> 0x16) & 3);
    iVar11 = (int)(fVar6 / in_stack_0000001c);
    if ((iVar11 * 8 < *param_7) ||
       (fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3),
       (int)(fVar7 / in_stack_0000001c) * 8 < iVar3)) {
      ceilf(fVar6 / in_stack_0000001c);
      *param_7 = (int)extraout_r0_01;
      fVar6 = (float)VectorSignedToFloat(*param_8,(byte)(in_fpscr >> 0x16) & 3);
      ceilf(fVar6 / in_stack_0000001c);
      fVar6 = extraout_r0_02;
    }
    else {
      *param_7 = iVar11;
      fVar6 = (float)VectorSignedToFloat(*param_8,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = fVar6 / in_stack_0000001c;
    }
    *param_8 = (int)fVar6;
  }
  if (param_3 == param_4) {
    if (param_9 < param_10) {
      param_9 = param_10;
    }
    *param_7 = *param_7 + param_9 + -1 & -param_9;
    uVar5 = param_9 + -1 + *param_8 & -param_9;
    *param_8 = uVar5;
    if (param_1 < *param_7) {
      iVar3 = (param_1 / param_9) * param_9;
      *param_7 = iVar3;
LAB_0004a516:
      *param_8 = iVar3;
    }
    else if (param_2 < (int)uVar5) {
      iVar3 = (param_2 / param_9) * param_9;
      *param_8 = iVar3;
      *param_7 = iVar3;
    }
  }
  else {
    *param_7 = (*param_7 + param_9) - 1U & -param_9;
    uVar5 = (*param_8 + param_10) - 1U & -param_10;
    *param_8 = uVar5;
    if (param_1 < *param_7) {
      *param_7 = (param_1 / param_9) * param_9;
      uVar5 = *param_8;
    }
    if (param_2 < (int)uVar5) {
      iVar3 = param_10 * (param_2 / param_10);
      goto LAB_0004a516;
    }
  }
  *param_5 = (param_1 - *param_7 >> 1) - (param_1 - *param_7 >> 0x1f) & 0xfffffffe;
  param_2 = (param_2 - *param_8 >> 1) - (param_2 - *param_8 >> 0x1f) & 0xfffffffe;
  *param_6 = param_2;
  param_1 = *param_5;
  if (-1 < (param_2 | param_1)) {
    return 0;
  }
  param_3 = *param_7;
  param_4 = *param_8;
  pcVar4 = "ERR(%s):crop size too big (%d, %d, %d, %d)";
  iVar3 = DAT_0004a598 + 0x4a57a;
LAB_0004a578:
  __android_log_print(6,iVar3,pcVar4,"getCropRectAlign",param_1,param_2,param_3,param_4);
  return 0xffffffea;
}


