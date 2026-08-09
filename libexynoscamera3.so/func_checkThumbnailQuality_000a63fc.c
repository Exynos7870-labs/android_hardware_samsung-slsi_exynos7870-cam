/* Function: checkThumbnailQuality   @   000a63fc */
/* Signature: undefined __thiscall checkThumbnailQuality(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::checkThumbnailQuality(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::checkThumbnailQuality(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((uint)param_1 < 0x65) {
    iVar2 = (**(code **)(*(int *)this + 0x168))(this);
    if (iVar2 != param_1) {
      __android_log_print(4,DAT_000a6484 + 0xa645a,DAT_000a6488 + 0xa645c,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"checkThumbnailQuality",0xb21,
                          iVar2,param_1);
      *(int *)(this + 0x7fd4) = param_1;
    }
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_000a648c + 0xa6426,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid thumbnail quality %d",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"checkThumbnailQuality",0xb1b,
                        param_1);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


