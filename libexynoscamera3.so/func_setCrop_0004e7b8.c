/* Function: setCrop   @   0004e7b8 */
/* Signature: undefined __thiscall setCrop(ExynosCameraNode * this, v4l2_buf_type param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCameraNode::setCrop(v4l2_buf_type, int, int, int, int) */

void __thiscall
android::ExynosCameraNode::setCrop
          (ExynosCameraNode *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __mutex = (pthread_mutex_t *)(this + 0x344);
  local_24 = **(int **)(DAT_0004e8b8 + 0x4e7cc);
  local_38 = 0;
  local_28 = 0;
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    local_28 = param_6;
    uStack_2c = param_5;
    local_38 = param_2;
    uStack_34 = param_4;
    local_30 = param_3;
    if ((*(int *)(this + 0x11d4) == 999) ||
       (iVar1 = exynos_v4l2_s_crop(*(undefined4 *)(this + 0x21c),&local_38), -1 < iVar1)) {
      *(undefined4 *)(this + 0x304) = local_38;
      *(undefined4 *)(this + 0x308) = uStack_34;
      *(undefined4 *)(this + 0x30c) = local_30;
      *(undefined4 *)(this + 0x310) = uStack_2c;
      *(undefined4 *)(this + 0x314) = local_28;
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock(__mutex);
    }
    else {
      __android_log_print(6,DAT_0004e8cc + 0x4e8ac,
                          "[CAM_ID(%d)][%s]-ERR(%s):exynos_v4l2_s_crop fail (%d)",
                          *(undefined4 *)(this + 0x214),this + 0x12,"setCrop",iVar1);
      pthread_mutex_unlock(__mutex);
    }
  }
  else {
    __android_log_print(6,DAT_0004e8c4 + 0x4e86a,DAT_0004e8c8 + 0x4e86c,
                        *(undefined4 *)(this + 0x214),this + 0x12,"setCrop",0x2ea,
                        *(int *)(this + 0x11d0));
    pthread_mutex_unlock(__mutex);
  }
  iVar1 = **(int **)(DAT_0004e908 + 0x4e880) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


