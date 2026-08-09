/* Function: stopThreadAndWait   @   0009a200 */
/* Signature: undefined __thiscall stopThreadAndWait(ExynosCameraFrameFactory * this, uint param_1, int param_2, int param_3) */

/* android::ExynosCameraFrameFactory::stopThreadAndWait(unsigned int, int, int) */

uint __thiscall
android::ExynosCameraFrameFactory::stopThreadAndWait
          (ExynosCameraFrameFactory *this,uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  __android_log_print(4,DAT_0009a2b0 + 0x9a228,DAT_0009a2b4 + 0x9a22a,*(undefined4 *)(this + 4),
                      this + 8,"stopThreadAndWait",0x1cc,param_1);
  uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) + 0x40))
                    (*(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108),param_2,param_3);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009a2b8 + 0x9a282,DAT_0009a2bc + 0x9a288,*(undefined4 *)(this + 4),
                        this + 8,"stopThreadAndWait",0x1cf,param_1);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


