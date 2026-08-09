/* Function: startThread   @   0009a034 */
/* Signature: undefined __thiscall startThread(ExynosCameraFrameFactory * this, uint param_1) */

/* android::ExynosCameraFrameFactory::startThread(unsigned int) */

uint __thiscall
android::ExynosCameraFrameFactory::startThread(ExynosCameraFrameFactory *this,uint param_1)

{
  uint uVar1;
  
  __android_log_print(4,DAT_0009a0d4 + 0x9a058,DAT_0009a0d8 + 0x9a05a,*(undefined4 *)(this + 4),
                      this + 8,"startThread",0x1a5,param_1);
  uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) + 0x34))();
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009a0dc + 0x9a0bc,DAT_0009a0e0 + 0x9a0b4,*(undefined4 *)(this + 4),
                        this + 8,"startThread",0x1a9,param_1,uVar1);
  }
  return uVar1;
}


