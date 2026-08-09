/* Function: setMetaNodeLeaderVideoID   @   000537fc */
/* Signature: undefined __stdcall setMetaNodeLeaderVideoID(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaNodeLeaderVideoID(camera2_shot_ext*, int) */

void android::setMetaNodeLeaderVideoID(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 4) = param_2;
  return;
}


