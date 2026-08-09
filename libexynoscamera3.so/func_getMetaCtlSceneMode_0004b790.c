/* Function: getMetaCtlSceneMode   @   0004b790 */
/* Signature: undefined __stdcall getMetaCtlSceneMode(camera2_shot_ext * param_1, aa_mode * param_2, aa_scene_mode * param_3) */

/* android::getMetaCtlSceneMode(camera2_shot_ext*, aa_mode*, aa_scene_mode*) */

void android::getMetaCtlSceneMode(camera2_shot_ext *param_1,aa_mode *param_2,aa_scene_mode *param_3)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x280);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x284);
  return;
}


