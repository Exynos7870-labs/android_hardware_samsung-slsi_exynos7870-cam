/* Function: preparePipes   @   000a6ac4 */
/* Signature: undefined __thiscall preparePipes(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::preparePipes() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryVision::preparePipes(ExynosCameraFrameFactoryVision *this)

{
  int iVar1;
  undefined4 uVar2;
  
  __android_log_print(4,DAT_000a6b2c + 0xa6adc,DAT_000a6b30 + 0xa6ae2,*(undefined4 *)(this + 4),
                      this + 8,"preparePipes",200);
  iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x20))();
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000a6b34 + 0xa6b12,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE prepare fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"preparePipes",0xcc,iVar1);
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


