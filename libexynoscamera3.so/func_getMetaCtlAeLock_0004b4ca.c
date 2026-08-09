/* Function: getMetaCtlAeLock   @   0004b4ca */
/* Signature: undefined __stdcall getMetaCtlAeLock(camera2_shot_ext * param_1, bool * param_2) */

/* android::getMetaCtlAeLock(camera2_shot_ext*, bool*) */

void android::getMetaCtlAeLock(camera2_shot_ext *param_1,bool *param_2)

{
  *param_2 = *(int *)(param_1 + 0x218) != 1;
  return;
}


