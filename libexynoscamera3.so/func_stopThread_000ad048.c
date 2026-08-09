/* Function: stopThread   @   000ad048 */
/* Signature: undefined __thiscall stopThread(ExynosCamera3FrameFactory * this, uint param_1) */

/* android::ExynosCamera3FrameFactory::stopThread(unsigned int) */

uint __thiscall
android::ExynosCamera3FrameFactory::stopThread(ExynosCamera3FrameFactory *this,uint param_1)

{
  uint uVar1;
  ExynosCamera3FrameFactory *pEVar2;
  
  pEVar2 = this + 8;
  __android_log_print(4,DAT_000ad10c + 0xad06c,DAT_000ad110 + 0xad06e,*(undefined4 *)(this + 4),
                      pEVar2,"stopThread",0x1b2,param_1);
  if (*(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108) == (int *)0x0) {
    __android_log_print(6,DAT_000ad11c + 0xad0e4,DAT_000ad120 + 0xad0ea,*(undefined4 *)(this + 4),
                        pEVar2,"stopThread",0x1b5,param_1);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108) + 0x38))();
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_000ad114 + 0xad0d2,DAT_000ad118 + 0xad0ca,*(undefined4 *)(this + 4),
                          pEVar2,"stopThread",0x1bb,param_1,uVar1);
    }
  }
  return uVar1;
}


