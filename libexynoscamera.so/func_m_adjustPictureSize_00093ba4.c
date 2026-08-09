/* Function: m_adjustPictureSize   @   00093ba4 */
/* Signature: undefined __thiscall m_adjustPictureSize(ExynosCamera1Parameters * this, int * param_1, int * param_2, int * param_3, int * param_4) */

/* android::ExynosCamera1Parameters::m_adjustPictureSize(int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_adjustPictureSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int local_64;
  int local_60 [12];
  int local_30;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00093ce8 + 0x93bb6);
  local_60[1] = 0;
  local_60[2] = 0;
  local_64 = 0;
  local_60[0] = 0;
  fVar1 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
  if (((iVar2 == 1) && (this[0x8075] != (ExynosCamera1Parameters)0x0)) ||
     (iVar2 = getBinningMode(this), iVar2 != 0)) {
    iVar2 = m_getPreviewSizeList(this,local_60 + 3);
    if (iVar2 == 0) {
      *param_1 = local_30;
      *param_2 = local_2c;
      *param_3 = *param_1;
      iVar2 = *param_2;
LAB_00093c9e:
      *param_4 = iVar2;
      uVar3 = 0;
      goto LAB_00093ca4;
    }
    pcVar4 = "ERR(%s):m_getPreviewSizeList() fail";
    pcVar5 = "m_adjustPictureSize";
    iVar2 = DAT_00093cf0 + 0x93c0a;
  }
  else {
    *param_3 = *(int *)(*(int *)(this + 0x8138) + 0xb4);
    *param_4 = *(int *)(*(int *)(this + 0x8138) + 0xb8);
    iVar2 = (**(code **)(*(int *)this + 0x14))(this);
    uVar3 = 0;
    if (iVar2 != 1) goto LAB_00093ca4;
    iVar2 = getCropRectAlign(*param_3,*param_4,*param_1,*param_2,local_60 + 2,local_60 + 1,local_60,
                             &local_64,8,2,0,fVar1 / DAT_00093cec);
    if (-1 < iVar2) {
      *param_3 = local_60[0];
      iVar2 = local_64;
      goto LAB_00093c9e;
    }
    pcVar5 = *(char **)(this + 0x88);
    iVar2 = DAT_00093d2c + 0x93ce4;
    pcVar4 = &UNK_00093ce6 + DAT_00093d30;
  }
  __android_log_print(6,iVar2,pcVar4,pcVar5);
  uVar3 = 0xffffffea;
LAB_00093ca4:
  if (**(int **)(DAT_00093d34 + 0x93cac) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


