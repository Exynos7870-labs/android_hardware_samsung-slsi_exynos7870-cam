/* Function: checkPreviewFpsRange   @   000a325c */
/* Signature: undefined __thiscall checkPreviewFpsRange(ExynosCamera3Parameters * this, uint param_1, uint param_2) */

/* android::ExynosCamera3Parameters::checkPreviewFpsRange(unsigned int, unsigned int) */

void __thiscall
android::ExynosCamera3Parameters::checkPreviewFpsRange
          (ExynosCamera3Parameters *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000a32b0 + 0xa326c);
  local_1c = 0;
  local_18 = 0;
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),&local_18,&local_1c);
  uVar1 = local_18;
  if (local_18 == param_1) {
    uVar1 = local_1c;
  }
  if (local_18 != param_1 || uVar1 != param_2) {
    m_setPreviewFpsRange(this,param_1,param_2);
  }
  iVar2 = **(int **)(DAT_000a32b4 + 0xa32a0) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


