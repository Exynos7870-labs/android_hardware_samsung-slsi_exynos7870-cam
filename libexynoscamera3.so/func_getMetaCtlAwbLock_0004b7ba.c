/* Function: getMetaCtlAwbLock   @   0004b7ba */
/* Signature: undefined __stdcall getMetaCtlAwbLock(camera2_shot_ext * param_1, bool * param_2) */

/* android::getMetaCtlAwbLock(camera2_shot_ext*, bool*) */

void android::getMetaCtlAwbLock(camera2_shot_ext *param_1,bool *param_2)

{
  *param_2 = *(int *)(param_1 + 0x25c) != 1;
  return;
}


