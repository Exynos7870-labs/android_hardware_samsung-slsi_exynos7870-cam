/* Function: calcPictureBDSSize   @   000c86f4 */
/* Signature: undefined __thiscall calcPictureBDSSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcPictureBDSSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPictureBDSSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int local_74 [17];
  
  local_74[0x10] = **(int **)(DAT_000c8880 + 0xc870c);
  local_74[0xe] = 0;
  local_74[0xf] = 0;
  local_74[0xc] = 0;
  local_74[0xd] = 0;
  local_74[10] = 0;
  local_74[0xb] = 0;
  local_74[8] = 0;
  local_74[9] = 0;
  local_74[6] = 0;
  local_74[7] = 0;
  local_74[4] = 0;
  local_74[5] = 0;
  local_74[2] = 0;
  local_74[3] = 0;
  local_74[0] = 0;
  local_74[1] = 0;
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  getHwPictureSize(this,local_74 + 0xd,local_74 + 0xc);
  (**(code **)(*(int *)this + 0x24))(this,local_74 + 0xb,local_74 + 10);
  (**(code **)(*(int *)this + 0x48))(this,local_74 + 0xf,local_74 + 0xe);
  getPreviewSize(this,local_74 + 9,local_74 + 8);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  fVar1 = DAT_000c8884;
  getCropRectAlign(local_74[0xf],local_74[0xe],local_74[0xb],local_74[10],local_74 + 7,local_74 + 6,
                   local_74 + 5,local_74 + 4,0x10,2,iVar2,fVar3 / DAT_000c8884);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  getCropRectAlign(local_74[5],local_74[4],local_74[0xb],local_74[10],local_74 + 3,local_74 + 2,
                   local_74 + 1,local_74,2,2,0,fVar3 / fVar1);
  local_74[7] = local_74[7] + 1U & 0xfffffffe;
  local_74[6] = local_74[6] + 1U & 0xfffffffe;
  local_74[5] = local_74[0xf] + local_74[7] * -2;
  local_74[4] = local_74[0xe] + local_74[6] * -2;
  *(int *)param_1 = local_74[7];
  *(int *)(param_1 + 4) = local_74[6];
  *(int *)(param_1 + 8) = local_74[5];
  *(int *)(param_1 + 0xc) = local_74[4];
  *(int *)(param_1 + 0x10) = local_74[5];
  *(int *)(param_1 + 0x14) = local_74[4];
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = local_74[0xb];
  *(int *)(param_2 + 0xc) = local_74[10];
  *(int *)(param_2 + 0x10) = local_74[0xb];
  *(int *)(param_2 + 0x14) = local_74[10];
  *(undefined4 *)(param_2 + 0x18) = 0x56595559;
  if (*(int *)(param_1 + 8) < local_74[0xb]) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 8);
  }
  iVar2 = DAT_000c8888;
  if (*(int *)(param_1 + 0xc) < local_74[10]) {
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc);
  }
  iVar2 = **(int **)(iVar2 + 0xc8864) - local_74[0x10];
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


