/* Function: setMetaNodeLeaderInputSize   @   0004ba34 */
/* Signature: undefined __stdcall setMetaNodeLeaderInputSize(camera2_shot_ext * param_1, uint param_2, uint param_3, uint param_4, uint param_5) */

/* android::setMetaNodeLeaderInputSize(camera2_shot_ext*, unsigned int, unsigned int, unsigned int,
   unsigned int) */

void android::setMetaNodeLeaderInputSize
               (camera2_shot_ext *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *(uint *)(param_1 + 0xc) = param_2;
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  *(uint *)(param_1 + 0x18) = param_5;
  return;
}


