/* Function: getZoomRatioList   @   0004b0f0 */
/* Signature: undefined __stdcall getZoomRatioList(String8 * param_1, int param_2, int param_3, int * param_4) */

/* android::getZoomRatioList(android::String8&, int, int, int*) */

void android::getZoomRatioList(String8 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  double dVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 in_d0;
  undefined4 extraout_s1;
  double dVar6;
  undefined4 extraout_s2;
  undefined4 uVar7;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 uVar8;
  undefined4 extraout_s3_00;
  char acStack_64 [32];
  int local_44;
  
  iVar4 = param_2 + -1;
  fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = **(int **)(DAT_0004b238 + 0x4b126);
  VectorSignedToFloat(param_3 / 1000,(byte)(in_fpscr >> 0x16) & 3);
  powf(1.0 / fVar5,(float)((ulonglong)in_d0 >> 0x20));
  dVar2 = DAT_0004b230;
  if (0 < param_2) {
    dVar6 = (double)CONCAT44(extraout_s1,extraout_r0);
    iVar3 = 0;
    uVar7 = extraout_s2;
    uVar8 = extraout_s3;
    do {
      dVar6 = pow(dVar6,(double)CONCAT44(uVar8,uVar7));
      iVar1 = (int)(longlong)((double)CONCAT44(extraout_r1,extraout_r0_00) * dVar2);
      dVar6 = (double)CONCAT44((int)((ulonglong)dVar6 >> 0x20),iVar1);
      param_4[iVar3] = iVar1;
      iVar3 = iVar3 + 1;
      uVar7 = extraout_s2_00;
      uVar8 = extraout_s3_00;
    } while (param_2 != iVar3);
    if (1 < param_2) {
      do {
        snprintf(acStack_64,0x20,(char *)0x20,&DAT_0004b23c,*param_4 / 10);
        android::String8::append((char *)param_1);
        android::String8::append((char *)param_1);
        iVar4 = iVar4 + -1;
        param_4 = param_4 + 1;
      } while (iVar4 != 0);
    }
  }
  snprintf(acStack_64,0x20,(char *)0x20,&DAT_0004b23c,param_3 / 10);
  android::String8::append((char *)param_1);
  iVar4 = **(int **)(DAT_0004b244 + 0x4b216) - local_44;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


