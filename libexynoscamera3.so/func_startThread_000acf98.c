/* Function: startThread   @   000acf98 */
/* Signature: undefined __thiscall startThread(ExynosCamera3FrameFactory * this, uint param_1) */

/* android::ExynosCamera3FrameFactory::startThread(unsigned int) */

uint __thiscall
android::ExynosCamera3FrameFactory::startThread(ExynosCamera3FrameFactory *this,uint param_1)

{
  uint uVar1;
  
  __android_log_print(4,DAT_000ad038 + 0xacfbc,DAT_000ad03c + 0xacfbe,*(undefined4 *)(this + 4),
                      this + 8,"startThread",0x1a4,param_1);
  uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108) + 0x34))();
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ad040 + 0xad020,DAT_000ad044 + 0xad018,*(undefined4 *)(this + 4),
                        this + 8,"startThread",0x1a8,param_1,uVar1);
  }
  return uVar1;
}


