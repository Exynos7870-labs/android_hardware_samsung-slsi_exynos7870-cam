/* Function: setQuality   @   000589b8 */
/* Signature: undefined __stdcall setQuality(uchar * param_1) */

/* android::ExynosCameraNodeJpegHAL::setQuality(unsigned char const*) */

int android::ExynosCameraNodeJpegHAL::setQuality(uchar *param_1)

{
  uchar *puVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  if (*(int *)(param_1 + iVar2 + 0x11d0) - 3U < 2) {
    __android_log_print(3,DAT_00058af4 + 0x58a02,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):setQuality(qtable[])",
                        *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                        DAT_00058af0 + 0x589f8,0x1a6);
    iVar2 = *(int *)(*(int *)param_1 + -0xc);
    if (*(int *)(param_1 + iVar2 + 0x220) == 200) {
      iVar2 = ExynosJpegEncoder::setQuality(*(uchar **)(param_1 + 4));
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00058b3c + 0x58a4c,DAT_00058b40 + 0x58a32,
                            *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214),
                            param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12,DAT_00058b38 + 0x58a42
                            ,0x1ad,iVar2);
        pthread_mutex_unlock
                  ((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
        return iVar2;
      }
    }
    else {
      __android_log_print(6,DAT_00058b30 + 0x58ab8,DAT_00058b34 + 0x58ab0,
                          *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                          DAT_00058b2c + 0x58aac,0x1b3,0);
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
    __android_log_print(6,DAT_00058ae8 + 0x58a7c,DAT_00058aec + 0x58a76,
                        *(undefined4 *)(param_1 + iVar2 + 0x214),param_1 + iVar2 + 0x12,
                        DAT_00058ae4 + 0x58a70,0x1a1,*(int *)(param_1 + iVar2 + 0x11d0));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x344));
    iVar2 = -0x26;
  }
  return iVar2;
}


