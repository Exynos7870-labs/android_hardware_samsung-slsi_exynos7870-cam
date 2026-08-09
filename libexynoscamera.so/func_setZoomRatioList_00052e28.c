/* Function: setZoomRatioList   @   00052e28 */
/* Signature: undefined __stdcall setZoomRatioList(int * param_1, int param_2, float param_3) */

/* android::setZoomRatioList(int*, int, float) */

void android::setZoomRatioList(int *param_1,int param_2,float param_3)

{
  int iVar1;
  double dVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r1;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float in_s1;
  undefined4 extraout_s1;
  double dVar5;
  undefined4 extraout_s2;
  undefined4 uVar6;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar7;
  undefined4 extraout_s3_00;
  
  fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  powf(1.0 / fVar4,in_s1);
  dVar2 = DAT_00052ea0;
  if (-1 < param_2) {
    dVar5 = (double)CONCAT44(extraout_s1,extraout_r0);
    iVar3 = param_2 + 1;
    uVar6 = extraout_s2;
    uVar7 = extraout_s3;
    do {
      dVar5 = pow(dVar5,(double)CONCAT44(uVar7,uVar6));
      iVar3 = iVar3 + -1;
      iVar1 = (int)(longlong)((double)CONCAT44(extraout_r1,extraout_r0_00) * dVar2);
      dVar5 = (double)CONCAT44((int)((ulonglong)dVar5 >> 0x20),iVar1);
      *param_1 = iVar1;
      param_1 = param_1 + 1;
      uVar6 = extraout_s2_00;
      uVar7 = extraout_s3_00;
    } while (iVar3 != 0);
  }
  return;
}


