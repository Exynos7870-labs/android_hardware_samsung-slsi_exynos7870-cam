/* Function: getStreamFrameValid   @   0004b8b8 */
/* Signature: undefined __stdcall getStreamFrameValid(camera2_stream * param_1, uint * param_2) */

/* android::getStreamFrameValid(camera2_stream*, unsigned int*) */

void android::getStreamFrameValid(camera2_stream *param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x10);
  return;
}


