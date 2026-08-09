/* Function: getHighSpeedSizeTable   @   000c7298 */
/* Signature: undefined __thiscall getHighSpeedSizeTable(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::getHighSpeedSizeTable(int) */

void __thiscall
android::ExynosCamera1Parameters::getHighSpeedSizeTable(ExynosCamera1Parameters *this,int param_1)

{
  double dVar1;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 extraout_s1;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000c7450 + 0xc72ac);
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*(int *)this + 0x18c))(this,&local_20,&local_24);
  dVar1 = DAT_000c7448;
  fVar8 = (float)VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(local_20,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(extraout_s1,fVar9 / fVar8));
  fVar8 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar1);
  if (fVar8 == DAT_000c7454) {
    iVar2 = 1;
  }
  else if (fVar8 == DAT_000c7458) {
    iVar2 = 0;
  }
  else if (fVar8 == 1.0) {
    iVar2 = 2;
  }
  else if (fVar8 == 1.5) {
    iVar2 = 3;
  }
  else if (fVar8 == 1.25) {
    iVar2 = 4;
  }
  else if (fVar8 == DAT_000c745c) {
    iVar2 = 5;
  }
  else {
    iVar2 = 0;
    if (fVar8 == DAT_000c7460) {
      iVar2 = 6;
    }
  }
  if (param_1 == 2) {
    iVar3 = *(int *)(*(int *)(this + 0x8138) + 0xae0);
    if ((iVar3 == 0) || (piVar6 = *(int **)(*(int *)(this + 0x8138) + 0xb14), piVar6 == (int *)0x0))
    {
      uVar10 = 0x1658;
      param_1 = 2;
      iVar2 = DAT_000c7464 + 0xc7422;
LAB_000c7420:
      pcVar5 = "ERR(%s[%d]):videoSizeLutHighSpeed is NULL.fpsMode(%d)";
      goto LAB_000c7422;
    }
    iVar7 = 0;
    piVar4 = piVar6;
    if (0 < iVar3) {
      do {
        if (*piVar4 == iVar2) break;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 0xb;
      } while (iVar7 < iVar3);
    }
  }
  else {
    if (param_1 != 1) {
      pcVar5 = "ERR(%s[%d]):getConfigMode : fpsmode(%d) fail";
      uVar10 = 0x1668;
      iVar2 = DAT_000c74bc + 0xc7402;
LAB_000c7422:
      __android_log_print(6,iVar2,pcVar5,"getHighSpeedSizeTable",uVar10,param_1);
      piVar6 = (int *)0x0;
      goto LAB_000c742c;
    }
    iVar3 = *(int *)(*(int *)(this + 0x8138) + 0xadc);
    if ((iVar3 == 0) || (piVar6 = *(int **)(*(int *)(this + 0x8138) + 0xb10), piVar6 == (int *)0x0))
    {
      uVar10 = 0x1646;
      param_1 = 1;
      iVar2 = DAT_000c74b8 + 0xc7412;
      goto LAB_000c7420;
    }
    iVar7 = 0;
    piVar4 = piVar6;
    if (0 < iVar3) {
      do {
        if (*piVar4 == iVar2) break;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 0xb;
      } while (iVar7 < iVar3);
    }
  }
  iVar2 = 0;
  if (iVar7 < iVar3) {
    iVar2 = iVar7;
  }
  piVar6 = piVar6 + iVar2 * 0xb;
LAB_000c742c:
  if (**(int **)(DAT_000c74f0 + 0xc7434) == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar6);
}


