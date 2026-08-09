/* Function: getMetaDmRequestFrameCount   @   00053198 */
/* Signature: undefined __stdcall getMetaDmRequestFrameCount(camera2_dm * param_1) */

/* android::getMetaDmRequestFrameCount(camera2_dm*) */

undefined4 android::getMetaDmRequestFrameCount(camera2_dm *param_1)

{
  if (param_1 != (camera2_dm *)0x0) {
    return *(undefined4 *)(param_1 + 0x270);
  }
  __android_log_print(6,DAT_000531c4 + 0x531b2,DAT_000531c8 + 0x531b6,DAT_000531cc + 0x531b8,0x2d5);
  return 0xffffffff;
}


