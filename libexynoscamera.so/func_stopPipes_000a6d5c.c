/* Function: stopPipes   @   000a6d5c */
/* Signature: undefined __thiscall stopPipes(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::stopPipes() */

uint __thiscall
android::ExynosCameraFrameFactoryVision::stopPipes(ExynosCameraFrameFactoryVision *this)

{
  uint uVar1;
  uint uVar2;
  ExynosCameraFrameFactoryVision *pEVar3;
  
  pEVar3 = this + 8;
  __android_log_print(4,DAT_000a6e14 + 0xa6d7a,DAT_000a6e18 + 0xa6d80,*(undefined4 *)(this + 4),
                      pEVar3,"stopPipes",0x10a);
  uVar1 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),0);
  uVar2 = 0;
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a6e1c + 0xa6dae,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE sensorStream fail, ret(%d)",
                        *(undefined4 *)(this + 4),pEVar3,"stopPipes",0x10e,uVar1);
    uVar2 = uVar1;
  }
  uVar1 = (**(code **)(**(int **)(this + 0x108) + 0x2c))();
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a6e60 + 0xa6ddc,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE stop fail, ret(%d)",
                        *(undefined4 *)(this + 4),pEVar3,"stopPipes",0x114,uVar1);
    uVar2 = uVar2 | uVar1;
  }
  __android_log_print(4,DAT_000a6e9c + 0xa6df4,DAT_000a6ea0 + 0xa6dfa,*(undefined4 *)(this + 4),
                      pEVar3,"stopPipes",0x118);
  return uVar2;
}


