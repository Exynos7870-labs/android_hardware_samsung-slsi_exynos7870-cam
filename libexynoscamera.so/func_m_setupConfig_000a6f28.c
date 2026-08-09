/* Function: m_setupConfig   @   000a6f28 */
/* Signature: undefined __thiscall m_setupConfig(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::m_setupConfig() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryVision::m_setupConfig(ExynosCameraFrameFactoryVision *this)

{
  undefined4 uVar1;
  
  __android_log_print(4,DAT_000a6f90 + 0xa6f48,DAT_000a6f94 + 0xa6f4a,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",0x13c);
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  *(undefined4 *)(this + 0x174) = 0x66;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  uVar1 = (**(code **)(*(int *)this + 0xe0))(this,0x66,*(int *)(this + 4) == 4);
  *(undefined4 *)(this + 0xb9c) = uVar1;
  return 0;
}


