/* Function: setMetaBypassDrc   @   0004ba9c */
/* Signature: undefined __stdcall setMetaBypassDrc(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaBypassDrc(camera2_shot_ext*, int) */

void android::setMetaBypassDrc(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0xf4) = param_2;
  return;
}


