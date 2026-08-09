/* Function: getStreamFrameCount   @   0004b8be */
/* Signature: undefined __stdcall getStreamFrameCount(camera2_stream * param_1, uint * param_2) */

/* android::getStreamFrameCount(camera2_stream*, unsigned int*) */

void android::getStreamFrameCount(camera2_stream *param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 4);
  return;
}


