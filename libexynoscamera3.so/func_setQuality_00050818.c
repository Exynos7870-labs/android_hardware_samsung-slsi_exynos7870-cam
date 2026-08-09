/* Function: setQuality   @   00050818 */
/* Signature: undefined __thiscall setQuality(ExynosCameraNodeJpegHAL * this, int param_1) */

/* android::ExynosCameraNodeJpegHAL::setQuality(int) */

int __thiscall
android::ExynosCameraNodeJpegHAL::setQuality(ExynosCameraNodeJpegHAL *this,int param_1)

{
  int iVar1;
  int iVar2;
  ExynosCameraNodeJpegHAL *pEVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (1 < *(int *)(this + iVar1 + 0x11d0) - 3U) {
    __android_log_print(6,DAT_00050994 + 0x508b4,DAT_00050998 + 0x508ae,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                        DAT_00050990 + 0x508a8,0x171,*(int *)(this + iVar1 + 0x11d0));
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    return -0x26;
  }
  __android_log_print(3,DAT_000509a0 + 0x50864,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Quality (%d)",
                      *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                      DAT_0005099c + 0x5085a,0x176,param_1);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x220) == 0xc9) {
    iVar1 = ExynosJpegEncoderForCamera::setThumbnailQuality(*(int *)(this + 4));
    if (iVar1 != 0) {
      iVar5 = DAT_000509d8 + 0x508e8;
      pEVar3 = this + *(int *)(*(int *)this + -0xc);
      uVar6 = *(undefined4 *)(pEVar3 + 0x214);
      uVar7 = 0x186;
      iVar2 = DAT_000509d0 + 0x508f8;
      iVar4 = DAT_000509d4 + 0x50900;
LAB_00050974:
      __android_log_print(6,iVar4,iVar5,uVar6,pEVar3 + 0x12,iVar2,uVar7,iVar1);
      pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
      return iVar1;
    }
  }
  else if (*(int *)(this + iVar1 + 0x220) == 200) {
    iVar1 = *(int *)(this + 4);
    if (*(int *)(iVar1 + 0x388) != param_1) {
      iVar2 = CHWJpegV4L2Compressor::SetQuality(iVar1 + 4,param_1);
      if (iVar2 != 1) {
        iVar5 = DAT_000509e4 + 0x5095e;
        pEVar3 = this + *(int *)(*(int *)this + -0xc);
        uVar6 = *(undefined4 *)(pEVar3 + 0x214);
        iVar1 = -1;
        uVar7 = 0x17d;
        iVar2 = DAT_000509dc + 0x5096e;
        iVar4 = DAT_000509e0 + 0x50976;
        goto LAB_00050974;
      }
      *(int *)(iVar1 + 0x388) = param_1;
    }
  }
  else {
    __android_log_print(6,DAT_000509ec + 0x50924,DAT_000509f0 + 0x5091c,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                        DAT_000509e8 + 0x50918,0x18c,0);
  }
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 4;
  pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  return 0;
}


