/* Function: setColorFormat   @   0005863c */
/* Signature: undefined __stdcall setColorFormat(int param_1, int param_2, YUV_RANGE param_3) */

/* android::ExynosCameraNodeJpegHAL::setColorFormat(int, int, YUV_RANGE) */

int android::ExynosCameraNodeJpegHAL::setColorFormat(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x344));
  iVar1 = *(int *)(*param_1 + -0xc);
  iVar2 = *(int *)((int)param_1 + iVar1 + 0x11d0);
  if (iVar2 - 3U < 2) {
    if (param_1[2] == 0) {
      iVar1 = param_1[1];
      if (*(int *)(iVar1 + 0x394) != param_2) {
        *(int *)(iVar1 + 0x394) = param_2;
        *(uint *)(iVar1 + 900) = *(uint *)(iVar1 + 900) | 2;
      }
LAB_0005873c:
      iVar1 = 0;
    }
    else {
      if ((param_2 != 0x56595559) && (param_2 != 0x3132564e)) {
        __android_log_print(6,DAT_00058784 + 0x586aa,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid jpegColorFormat(%d)!",
                            *(undefined4 *)((int)param_1 + iVar1 + 0x214),
                            (int)param_1 + iVar1 + 0x12,"setColorFormat",0x156,param_2);
        goto LAB_000586e0;
      }
      iVar1 = ExynosJpegEncoder::setJpegFormat(param_1[1]);
      if (iVar1 == 0) goto LAB_0005873c;
      __android_log_print(6,DAT_0005877c + 0x58738,DAT_00058780 + 0x58734,
                          *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x214),
                          (int)param_1 + *(int *)(*param_1 + -0xc) + 0x12,"setColorFormat",0x15e,
                          iVar1);
    }
    *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x11d0) = 4;
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x344));
  }
  else {
    __android_log_print(6,DAT_00058774 + 0x586cc,DAT_00058778 + 0x586ce,
                        *(undefined4 *)((int)param_1 + iVar1 + 0x214),(int)param_1 + iVar1 + 0x12,
                        "setColorFormat",0x145,iVar2);
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x344));
LAB_000586e0:
    iVar1 = -0x26;
  }
  return iVar1;
}


