/* Function: syncLog   @   000ad844 */
/* Signature: undefined __thiscall syncLog(ExynosCamera3FrameFactory * this, uint param_1, uint param_2) */

/* android::ExynosCamera3FrameFactory::syncLog(unsigned int, unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::syncLog
          (ExynosCamera3FrameFactory *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108);
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000ad88e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 0xd0))(piVar2,param_2);
    return uVar1;
  }
  __android_log_print(6,DAT_000ad8c4 + 0xad8b0,DAT_000ad8c8 + 0xad8b2,*(undefined4 *)(this + 4),
                      this + 8,"syncLog",0x2a0,param_1,param_2);
  return 0;
}


