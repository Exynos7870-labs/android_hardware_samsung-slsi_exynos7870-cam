/* Function: dump   @   0008ee78 */
/* Signature: undefined __stdcall dump(int param_1) */

/* android::ExynosCamera::dump(int) const */

undefined4 android::ExynosCamera::dump(int param_1)

{
  __android_log_print(4,DAT_0008eea8 + 0x8ee9a,DAT_0008eeac + 0x8ee92,
                      *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,DAT_0008eea4 + 0x8ee8e,0x1249);
  return 0;
}


