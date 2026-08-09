/* Function: dumpFimcIsInfo   @   0009a830 */
/* Signature: undefined __thiscall dumpFimcIsInfo(ExynosCameraFrameFactory * this, uint param_1, bool param_2) */

/* android::ExynosCameraFrameFactory::dumpFimcIsInfo(unsigned int, bool) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::dumpFimcIsInfo
          (ExynosCameraFrameFactory *this,uint param_1,bool param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0009a878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0xcc))(piVar1,param_2);
    return uVar2;
  }
  __android_log_print(6,DAT_0009a894 + 0x9a88a,DAT_0009a898 + 0x9a88c,"dumpFimcIsInfo",param_1,
                      param_2);
  return 0;
}


