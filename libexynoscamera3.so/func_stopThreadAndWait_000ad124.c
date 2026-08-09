/* Function: stopThreadAndWait   @   000ad124 */
/* Signature: undefined __thiscall stopThreadAndWait(ExynosCamera3FrameFactory * this, uint param_1, int param_2, int param_3) */

/* android::ExynosCamera3FrameFactory::stopThreadAndWait(unsigned int, int, int) */

uint __thiscall
android::ExynosCamera3FrameFactory::stopThreadAndWait
          (ExynosCamera3FrameFactory *this,uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  __android_log_print(4,DAT_000ad1d4 + 0xad14c,DAT_000ad1d8 + 0xad14e,*(undefined4 *)(this + 4),
                      this + 8,"stopThreadAndWait",0x1c5,param_1);
  uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108) + 0x40))
                    (*(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108),param_2,param_3);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ad1dc + 0xad1a6,DAT_000ad1e0 + 0xad1ac,*(undefined4 *)(this + 4),
                        this + 8,"stopThreadAndWait",0x1c8,param_1);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


