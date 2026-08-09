/* Function: m_adjustPictureSize   @   000a5d9c */
/* Signature: undefined __thiscall m_adjustPictureSize(ExynosCamera3Parameters * this, int * param_1, int * param_2, int * param_3, int * param_4) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3Parameters::m_adjustPictureSize(int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_adjustPictureSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_64;
  int local_60 [12];
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a5ef0 + 0xa5dae);
  local_60[1] = 0;
  local_60[2] = 0;
  local_64 = 0;
  local_60[0] = 0;
  fVar1 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
  if (((iVar2 == 1) && (this[0x7fed] != (ExynosCamera3Parameters)0x0)) ||
     (iVar2 = getBinningMode(this), iVar2 != 0)) {
    iVar2 = m_getPreviewSizeList(this,local_60 + 3);
    if (iVar2 == 0) {
      *param_1 = local_30;
      *param_2 = local_2c;
      *param_3 = *param_1;
      iVar2 = *param_2;
LAB_000a5e30:
      *param_4 = iVar2;
      uVar4 = 0;
      goto LAB_000a5e5a;
    }
    uVar4 = *(undefined4 *)(this + 0x1c);
    iVar2 = DAT_000a5f0c + 0xa5e10;
    uVar5 = 0x9ed;
    iVar3 = DAT_000a5f10 + 0xa5e14;
  }
  else {
    *param_3 = *(int *)(*(int *)(this + 0x80b0) + 0x24);
    *param_4 = *(int *)(*(int *)(this + 0x80b0) + 0x28);
    iVar2 = (**(code **)(*(int *)this + 0x114))(this);
    uVar4 = 0;
    if (iVar2 != 0) goto LAB_000a5e5a;
    iVar2 = getCropRectAlign(*param_3,*param_4,*param_1,*param_2,local_60 + 2,local_60 + 1,local_60,
                             &local_64,8,2,0,fVar1 / _DAT_000a5ef4);
    if (-1 < iVar2) {
      *param_3 = local_60[0];
      iVar2 = local_64;
      goto LAB_000a5e30;
    }
    uVar4 = *(undefined4 *)(this + 0x1c);
    uVar5 = 0x9fa;
    iVar2 = DAT_000a5f14 + 0xa5eee;
    iVar3 = (int)&DAT_000a5ef0 + DAT_000a5f18;
  }
  __android_log_print(6,iVar2,iVar3,uVar4,this + 0x20,"m_adjustPictureSize",uVar5);
  uVar4 = 0xffffffea;
LAB_000a5e5a:
  if (**(int **)(DAT_000a5f1c + 0xa5e62) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


