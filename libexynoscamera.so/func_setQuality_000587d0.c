/* Function: setQuality   @   000587d0 */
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
    __android_log_print(6,DAT_0005894c + 0x5886c,DAT_00058950 + 0x58866,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                        DAT_00058948 + 0x58860,0x171,*(int *)(this + iVar1 + 0x11d0));
    pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
    return -0x26;
  }
  __android_log_print(3,DAT_00058958 + 0x5881c,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Quality (%d)",
                      *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                      DAT_00058954 + 0x58812,0x176,param_1);
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (*(int *)(this + iVar1 + 0x220) == 0xc9) {
    iVar1 = ExynosJpegEncoderForCamera::setThumbnailQuality(*(int *)(this + 4));
    if (iVar1 != 0) {
      iVar5 = DAT_00058990 + 0x588a0;
      pEVar3 = this + *(int *)(*(int *)this + -0xc);
      uVar6 = *(undefined4 *)(pEVar3 + 0x214);
      uVar7 = 0x186;
      iVar2 = DAT_00058988 + 0x588b0;
      iVar4 = DAT_0005898c + 0x588b8;
LAB_0005892c:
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
        iVar5 = DAT_0005899c + 0x58916;
        pEVar3 = this + *(int *)(*(int *)this + -0xc);
        uVar6 = *(undefined4 *)(pEVar3 + 0x214);
        iVar1 = -1;
        uVar7 = 0x17d;
        iVar2 = DAT_00058994 + 0x58926;
        iVar4 = DAT_00058998 + 0x5892e;
        goto LAB_0005892c;
      }
      *(int *)(iVar1 + 0x388) = param_1;
    }
  }
  else {
    __android_log_print(6,DAT_000589a4 + 0x588dc,DAT_000589a8 + 0x588d4,
                        *(undefined4 *)(this + iVar1 + 0x214),this + iVar1 + 0x12,
                        DAT_000589a0 + 0x588d0,0x18c,0);
  }
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d0) = 4;
  pthread_mutex_unlock((pthread_mutex_t *)(this + *(int *)(*(int *)this + -0xc) + 0x344));
  return 0;
}


