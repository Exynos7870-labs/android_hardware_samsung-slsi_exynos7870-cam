/* Function: getMetaCtlAwbMode   @   0005356e */
/* Signature: undefined __stdcall getMetaCtlAwbMode(camera2_shot_ext * param_1, aa_awbmode * param_2) */

/* android::getMetaCtlAwbMode(camera2_shot_ext*, aa_awbmode*) */

void android::getMetaCtlAwbMode(camera2_shot_ext *param_1,aa_awbmode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x260);
  return;
}


