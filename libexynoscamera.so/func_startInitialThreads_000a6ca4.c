/* Function: startInitialThreads   @   000a6ca4 */
/* Signature: undefined __thiscall startInitialThreads(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::startInitialThreads() */

uint __thiscall
android::ExynosCameraFrameFactoryVision::startInitialThreads(ExynosCameraFrameFactoryVision *this)

{
  uint uVar1;
  
  __android_log_print(4,DAT_000a6cf0 + 0xa6cc2,DAT_000a6cf4 + 0xa6cc4,*(undefined4 *)(this + 4),
                      this + 8,"startInitialThreads",0xf1);
  uVar1 = (**(code **)(*(int *)this + 0x5c))(this,0);
  return uVar1 & (int)uVar1 >> 0x1f;
}


