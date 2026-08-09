/* Function: calcPictureBDSSize   @   000ab58c */
/* Signature: undefined __thiscall calcPictureBDSSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::calcPictureBDSSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPictureBDSSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int local_64 [13];
  
  local_64[0xc] = **(int **)(DAT_000ab6fc + 0xab5a4);
  local_64[10] = 0;
  local_64[0xb] = 0;
  local_64[8] = 0;
  local_64[9] = 0;
  local_64[6] = 0;
  local_64[7] = 0;
  local_64[4] = 0;
  local_64[5] = 0;
  local_64[2] = 0;
  local_64[3] = 0;
  local_64[0] = 0;
  local_64[1] = 0;
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  (**(code **)(*(int *)this + 0x24))(this,local_64 + 9,local_64 + 8);
  (**(code **)(*(int *)this + 0x48))(this,local_64 + 0xb,local_64 + 10);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  fVar1 = DAT_000ab700;
  getCropRectAlign(local_64[0xb],local_64[10],local_64[9],local_64[8],local_64 + 7,local_64 + 6,
                   local_64 + 5,local_64 + 4,0x10,2,iVar2,fVar3 / DAT_000ab700);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  getCropRectAlign(local_64[5],local_64[4],local_64[9],local_64[8],local_64 + 3,local_64 + 2,
                   local_64 + 1,local_64,2,2,0,fVar3 / fVar1);
  local_64[7] = local_64[7] + 1U & 0xfffffffe;
  local_64[6] = local_64[6] + 1U & 0xfffffffe;
  local_64[5] = local_64[0xb] + local_64[7] * -2;
  local_64[4] = local_64[10] + local_64[6] * -2;
  *(int *)param_1 = local_64[7];
  *(int *)(param_1 + 4) = local_64[6];
  *(int *)(param_1 + 8) = local_64[5];
  *(int *)(param_1 + 0xc) = local_64[4];
  *(int *)(param_1 + 0x10) = local_64[5];
  *(int *)(param_1 + 0x14) = local_64[4];
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = local_64[9];
  *(int *)(param_2 + 0xc) = local_64[8];
  *(int *)(param_2 + 0x10) = local_64[9];
  *(int *)(param_2 + 0x14) = local_64[8];
  *(undefined4 *)(param_2 + 0x18) = 0x56595559;
  if (*(int *)(param_1 + 8) < local_64[9]) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 8);
  }
  iVar2 = DAT_000ab704;
  if (*(int *)(param_1 + 0xc) < local_64[8]) {
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc);
  }
  iVar2 = **(int **)(iVar2 + 0xab6e0) - local_64[0xc];
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


