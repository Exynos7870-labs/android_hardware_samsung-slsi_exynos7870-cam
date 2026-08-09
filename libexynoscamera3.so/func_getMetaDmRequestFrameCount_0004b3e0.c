/* Function: getMetaDmRequestFrameCount   @   0004b3e0 */
/* Signature: undefined __stdcall getMetaDmRequestFrameCount(camera2_dm * param_1) */

/* android::getMetaDmRequestFrameCount(camera2_dm*) */

undefined4 android::getMetaDmRequestFrameCount(camera2_dm *param_1)

{
  if (param_1 != (camera2_dm *)0x0) {
    return *(undefined4 *)(param_1 + 0x270);
  }
  __android_log_print(6,DAT_0004b40c + 0x4b3fa,DAT_0004b410 + 0x4b3fe,DAT_0004b414 + 0x4b400,0x2d5);
  return 0xffffffff;
}


