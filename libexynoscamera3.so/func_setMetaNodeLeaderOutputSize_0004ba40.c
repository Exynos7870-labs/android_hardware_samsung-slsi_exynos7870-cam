/* Function: setMetaNodeLeaderOutputSize   @   0004ba40 */
/* Signature: undefined __stdcall setMetaNodeLeaderOutputSize(camera2_shot_ext * param_1, uint param_2, uint param_3, uint param_4, uint param_5) */

/* android::setMetaNodeLeaderOutputSize(camera2_shot_ext*, unsigned int, unsigned int, unsigned int,
   unsigned int) */

void android::setMetaNodeLeaderOutputSize
               (camera2_shot_ext *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *(uint *)(param_1 + 0x1c) = param_2;
  *(uint *)(param_1 + 0x20) = param_3;
  *(uint *)(param_1 + 0x24) = param_4;
  *(uint *)(param_1 + 0x28) = param_5;
  return;
}


