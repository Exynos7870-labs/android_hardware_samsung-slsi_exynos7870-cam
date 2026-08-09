/* Function: getMetaDmRequestFrameCount   @   0004b3a4 */
/* Signature: undefined __stdcall getMetaDmRequestFrameCount(camera2_shot_ext * param_1) */

/* android::getMetaDmRequestFrameCount(camera2_shot_ext*) */

undefined4 android::getMetaDmRequestFrameCount(camera2_shot_ext *param_1)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    return *(undefined4 *)(param_1 + 0x29a0);
  }
  __android_log_print(6,DAT_0004b3d4 + 0x4b3c0,DAT_0004b3d8 + 0x4b3c4,DAT_0004b3dc + 0x4b3c6,0x2cc);
  return 0xffffffff;
}


