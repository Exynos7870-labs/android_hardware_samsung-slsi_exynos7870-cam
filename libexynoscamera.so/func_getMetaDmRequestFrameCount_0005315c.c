/* Function: getMetaDmRequestFrameCount   @   0005315c */
/* Signature: undefined __stdcall getMetaDmRequestFrameCount(camera2_shot_ext * param_1) */

/* android::getMetaDmRequestFrameCount(camera2_shot_ext*) */

undefined4 android::getMetaDmRequestFrameCount(camera2_shot_ext *param_1)

{
  if (param_1 != (camera2_shot_ext *)0x0) {
    return *(undefined4 *)(param_1 + 0x29a0);
  }
  __android_log_print(6,DAT_0005318c + 0x53178,DAT_00053190 + 0x5317c,DAT_00053194 + 0x5317e,0x2cc);
  return 0xffffffff;
}


