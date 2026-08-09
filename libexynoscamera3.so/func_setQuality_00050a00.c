/* Function: setQuality   @   00050a00 */
/* Signature: undefined __stdcall setQuality(uchar * param_1) */

/* android::ExynosCameraNodeJpegHAL::setQuality(unsigned char const*) */

int android::ExynosCameraNodeJpegHAL::setQuality(uchar *param_1)

{
  uchar *puVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  if (*(int *)(param_1 + iVar2 + 0x11d0) - 3U < 2) {
    __android_log_print(3,DAT_00050b3c + 0x50a4a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):setQuality(qtable[])",
                        *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                        DAT_00050b38 + 0x50a40,0x1a6);
    iVar2 = *(int *)(*(int *)param_1 + -0xc);
    if (*(int *)(param_1 + iVar2 + 0x220) == 200) {
      iVar2 = ExynosJpegEncoder::setQuality(*(uchar **)(param_1 + 4));
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00050b84 + 0x50a94,DAT_00050b88 + 0x50a7a,
                            *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214),
                            param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12,DAT_00050b80 + 0x50a8a
                            ,0x1ad,iVar2);
        pthread_mutex_unlock
                  ((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
        return iVar2;
      }
    }
    else {
      __android_log_print(6,DAT_00050b78 + 0x50b00,DAT_00050b7c + 0x50af8,
                          *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                          DAT_00050b74 + 0x50af4,0x1b3,0);
    }
    puVar1 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x11d0;
    puVar1[0] = '\x04';
    puVar1[1] = '\0';
    puVar1[2] = '\0';
    puVar1[3] = '\0';
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
    iVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_00050b30 + 0x50ac4,DAT_00050b34 + 0x50abe,
                        *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                        DAT_00050b2c + 0x50ab8,0x1a1,*(int *)(param_1 + iVar2 + 0x11d0));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
    iVar2 = -0x26;
  }
  return iVar2;
}


