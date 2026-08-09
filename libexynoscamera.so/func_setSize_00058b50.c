/* Function: setSize   @   00058b50 */
/* Signature: undefined __thiscall setSize(ExynosCameraNodeJpegHAL * this, int param_1, int param_2) */

/* android::ExynosCameraNodeJpegHAL::setSize(int, int) */

int __thiscall
android::ExynosCameraNodeJpegHAL::setSize(ExynosCameraNodeJpegHAL *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x11d0) - 3U < 2) {
    iVar2 = param_2;
    __android_log_print(3,DAT_00058cac + 0x58b9e,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):w (%d) h (%d)",
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,"setSize",0x1cd,
                        param_1,param_2);
    iVar1 = *(int *)(*(int *)this + -0xc);
    if (*(int *)(this + iVar1 + 0x220) == 0xc9) {
      iVar1 = ExynosJpegEncoderForCamera::setThumbnailSize(*(int *)(this + 4),param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_00058ce0 + 0x58c3e,DAT_00058ce4 + 0x58c28,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                            this + *(int *)(*(int *)this + -0xc) + 0x12,"setSize",0x1dd,iVar1,iVar2)
        ;
        pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
        return iVar1;
      }
    }
    else if (*(int *)(this + iVar1 + 0x220) == 200) {
      iVar1 = *(int *)(this + 4);
      if ((*(int *)(iVar1 + 0x38c) != param_1) || (*(int *)(iVar1 + 0x390) != param_2)) {
        *(int *)(iVar1 + 0x38c) = param_1;
        *(int *)(iVar1 + 0x390) = param_2;
        *(uint *)(iVar1 + 900) = *(uint *)(iVar1 + 900) | 1;
      }
    }
    else {
      __android_log_print(6,DAT_00058ce8 + 0x58c70,DAT_00058cec + 0x58c72,
                          *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,"setSize",0x1e3,
                          0,iVar2);
    }
    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 4;
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    iVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_00058ca4 + 0x58bf0,DAT_00058ca8 + 0x58bf2,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,"setSize",0x1c8,
                        *(int *)(this + iVar1 + 0x11d0));
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    iVar1 = -0x26;
  }
  return iVar1;
}


