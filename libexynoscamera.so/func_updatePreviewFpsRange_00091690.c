/* Function: updatePreviewFpsRange   @   00091690 */
/* Signature: undefined __thiscall updatePreviewFpsRange(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::updatePreviewFpsRange() */

void __thiscall
android::ExynosCamera1Parameters::updatePreviewFpsRange(ExynosCamera1Parameters *this)

{
  uint uVar1;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0009171c + 0x916a0);
  local_14 = 0;
  local_10 = 0;
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x1a8),&local_10,&local_14);
  local_18 = local_10 * 1000;
  local_1c = local_14 * 1000;
  m_adjustPreviewFpsRange(this,(int *)&local_18,(int *)&local_1c);
  local_18 = (int)local_18 / 1000;
  local_1c = (int)local_1c / 1000;
  uVar1 = local_10;
  if (local_10 == local_18) {
    uVar1 = local_14;
  }
  if (local_10 != local_18 || uVar1 != local_1c) {
    m_setPreviewFpsRange(this,local_18,local_1c);
  }
  if (**(int **)(DAT_00091720 + 0x9170c) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


