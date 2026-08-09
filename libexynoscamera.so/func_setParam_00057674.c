/* Function: setParam   @   00057674 */
/* Signature: undefined __stdcall setParam(v4l2_streamparm * param_1) */

/* android::ExynosCameraNode::setParam(v4l2_streamparm*) */

uint android::ExynosCameraNode::setParam(v4l2_streamparm *param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x11d4) == 999) {
    uVar1 = 0;
  }
  else {
    uVar1 = exynos_v4l2_s_parm(*(undefined4 *)(param_1 + 0x21c));
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000576d0 + 0x576bc,
                          "[CAM_ID(%d)][%s]-ERR(%s):exynos_v4l2_s_parm(fd:%d) fail (%d)",
                          *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"setParam",
                          *(undefined4 *)(param_1 + 0x21c),uVar1);
    }
  }
  return uVar1;
}


