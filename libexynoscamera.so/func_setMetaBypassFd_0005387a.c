/* Function: setMetaBypassFd   @   0005387a */
/* Signature: undefined __stdcall setMetaBypassFd(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaBypassFd(camera2_shot_ext*, int) */

void android::setMetaBypassFd(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x100) = param_2;
  return;
}


