/* Function: calcPreviewDzoomCropSize   @   000c7bd4 */
/* Signature: undefined __thiscall calcPreviewDzoomCropSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcPreviewDzoomCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPreviewDzoomCropSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  int iVar1;
  float fVar2;
  int local_2c;
  int iStack_28;
  int local_24;
  
  local_24 = **(int **)(DAT_000c7c8c + 0xc7be8);
  local_2c = 0;
  iStack_28 = 0;
  (**(code **)(*(int *)this + 0xb0))(this,0);
  iVar1 = (**(code **)(*(int *)this + 0xa8))(this);
  (**(code **)(*(int *)this + 0x194))(this);
  (**(code **)(*(int *)this + 0x20))(this,&iStack_28,&local_2c);
  fVar2 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar1);
  getCropRectAlign(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),iStack_28,local_2c,(int *)param_1,
                   (int *)(param_1 + 4),(int *)(param_1 + 8),(int *)(param_1 + 0xc),2,2,iVar1,
                   fVar2 / DAT_000c7c90);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = iStack_28;
  *(int *)(param_2 + 0xc) = local_2c;
  iVar1 = **(int **)(DAT_000c7c94 + 0xc7c7a) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


