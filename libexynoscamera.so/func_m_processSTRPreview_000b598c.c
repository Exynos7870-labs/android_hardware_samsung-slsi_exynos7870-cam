/* Function: m_processSTRPreview   @   000b598c */
/* Signature: undefined __thiscall m_processSTRPreview(ExynosCamera * this, char * param_1, char * param_2, camera2_shot_ext * param_3) */

/* android::ExynosCamera::m_processSTRPreview(char*, char*, camera2_shot_ext*) */

void __thiscall
android::ExynosCamera::m_processSTRPreview
          (ExynosCamera *this,char *param_1,char *param_2,camera2_shot_ext *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  camera2_shot_ext *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  timeval local_278;
  timeval tStack_270;
  int local_264;
  int iStack_260;
  uint local_25c;
  undefined4 local_258;
  int local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  undefined4 local_240 [80];
  undefined1 auStack_100 [72];
  undefined4 local_b8;
  undefined1 auStack_a8 [8];
  char *local_a0;
  char *pcStack_9c;
  char *local_94;
  char *pcStack_90;
  undefined4 local_70;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_20;
  
  local_278.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_270.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_270.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_000b5c84 + 0xb59a2);
  local_254 = 0;
  local_25c = 0;
  local_258 = 0;
  local_264 = 0;
  iStack_260 = 0;
  local_278.tv_sec = 0;
  if (*(int *)(param_3 + 0x2bd0) != 1) {
    pcVar4 = param_3 + 0x2d94;
    iVar6 = 0;
    puVar7 = local_240;
    iVar8 = 0;
    do {
      if (*(int *)(param_3 + iVar8 * 4 + 0x2bd4) != 0) {
        uVar1 = *(undefined4 *)(pcVar4 + 4);
        uVar2 = *(undefined4 *)(pcVar4 + 8);
        uVar3 = *(undefined4 *)(pcVar4 + 0xc);
        iVar6 = iVar6 + 1;
        *puVar7 = *(undefined4 *)pcVar4;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        local_254 = iVar6;
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 5;
      pcVar4 = pcVar4 + 0x10;
    } while (iVar8 != 0x10);
    if (iVar6 != 0) {
      ExynosCamera1Parameters::getPreviewSize
                (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_260,&local_264);
      local_70 = 3;
      local_68 = iStack_260;
      iStack_64 = local_264;
      local_60 = iStack_260;
      iStack_5c = local_264;
      local_a0 = param_1;
      pcStack_9c = param_2;
      local_94 = param_1;
      pcStack_90 = param_2;
      __aeabi_memclr8(auStack_100,0x54);
      local_b8 = m_getUniOrientationMode(this);
      local_244 = 0;
      local_24c = 0;
      uStack_248 = 0;
      local_250 = getCameraId(this);
      local_258 = (**(code **)(**(int **)(this + 0x2c) + 0x9c))();
      iVar6 = ExynosCamera1Parameters::getFlashMode(*(ExynosCamera1Parameters **)(this + 0x2c));
      local_25c = (uint)(iVar6 == 2);
      if (iVar6 == 4) {
        local_25c = 2;
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5c88 + 0xb5a70,0,auStack_a8);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5ca0 + 0xb5a92,DAT_000b5ca4 + 0xb5a94,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x3287);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5ca8 + 0xb5aa6,0xb,auStack_100);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cac + 0xb5ac8,DAT_000b5cb0 + 0xb5aca,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x328c);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5cb4 + 0xb5adc,8,&local_250);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cb8 + 0xb5afe,DAT_000b5cbc + 0xb5b00,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x3291);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5cc0 + 0xb5b12,0xe,&local_254);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cc4 + 0xb5b34,DAT_000b5cc8 + 0xb5b36,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x3296);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5ccc + 0xb5b48,0xf,local_240);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cd0 + 0xb5b6a,DAT_000b5cd4 + 0xb5b6c,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x329b);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5cd8 + 0xb5b7e,0x15,&local_258);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cdc + 0xb5ba0,DAT_000b5ce0 + 0xb5ba2,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x32a0);
      }
      uVar5 = uni_plugin_set(*(undefined4 *)(this + 0xb3c),DAT_000b5ce4 + 0xb5bb4,0x16,&local_25c);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5ce8 + 0xb5bd6,DAT_000b5cec + 0xb5bd8,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_processSTRPreview",0x32a5);
      }
      gettimeofday(&local_278,(__timezone_ptr_t)0x0);
      uVar5 = uni_plugin_process(*(undefined4 *)(this + 0xb3c));
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000b5cf0 + 0xb5c02,
                            "[STR_PREVIEW](%s[%d]): STR Preview plugin process failed!!",
                            "m_processSTRPreview",0x32b4);
      }
      gettimeofday(&tStack_270,(__timezone_ptr_t)0x0);
      iVar6 = (int)((ulonglong)((longlong)local_278.tv_usec * -0x10624dd3) >> 0x20);
      __android_log_print(6,DAT_000b5d30 + 0xb5c60,
                          "[CAM_ID(%d)][%s]-[STR_PREVIEW]duration time(%5d msec)",
                          *(undefined4 *)(this + 0x68),this + 0x78,
                          (tStack_270.tv_sec - local_278.tv_sec) * 1000 +
                          ((iVar6 >> 6) - (iVar6 >> 0x1f)) + tStack_270.tv_usec / 1000);
    }
  }
  iVar6 = **(int **)(DAT_000b5d6c + 0xb5c70) - local_20;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


