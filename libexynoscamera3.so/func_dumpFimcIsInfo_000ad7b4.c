/* Function: dumpFimcIsInfo   @   000ad7b4 */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCamera3FrameFactory * this, uint param_1, bool param_2) */

/* android::ExynosCamera3FrameFactory::dumpFimcIsInfo(unsigned int, bool) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::dumpFimcIsInfo
          (ExynosCamera3FrameFactory *this,uint param_1,bool param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + ((param_1 % 100) % 0x17) * 4 + 0x108);
  if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000ad7fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piVar2 + 0xcc))(piVar2,param_2);
    return uVar1;
  }
  __android_log_print(6,DAT_000ad83c + 0xad820,DAT_000ad840 + 0xad822,*(undefined4 *)(this + 4),
                      this + 8,"dumpFimcIsInfo",0x292,param_1,param_2);
  return 0;
}


