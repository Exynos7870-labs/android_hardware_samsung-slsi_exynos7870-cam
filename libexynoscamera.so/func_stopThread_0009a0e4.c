/* Function: stopThread   @   0009a0e4 */
/* Signature: undefined __thiscall stopThread(ExynosCameraFrameFactory * this, uint param_1) */

/* android::ExynosCameraFrameFactory::stopThread(unsigned int) */

uint __thiscall
android::ExynosCameraFrameFactory::stopThread(ExynosCameraFrameFactory *this,uint param_1)

{
  uint uVar1;
  ExynosCameraFrameFactory *pEVar2;
  
  pEVar2 = this + 8;
  __android_log_print(4,DAT_0009a1a8 + 0x9a108,DAT_0009a1ac + 0x9a10a,*(undefined4 *)(this + 4),
                      pEVar2,"stopThread",0x1b3,param_1);
  if (*(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) == (int *)0x0) {
    __android_log_print(6,DAT_0009a1b8 + 0x9a180,DAT_0009a1bc + 0x9a186,*(undefined4 *)(this + 4),
                        pEVar2,"stopThread",0x1b6,param_1);
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) + 0x38))();
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0009a1b0 + 0x9a16e,DAT_0009a1b4 + 0x9a166,*(undefined4 *)(this + 4),
                          pEVar2,"stopThread",0x1bc,param_1,uVar1);
    }
  }
  return uVar1;
}


