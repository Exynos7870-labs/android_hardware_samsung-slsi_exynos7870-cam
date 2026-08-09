/* Function: syncLog   @   0009a8ac */
/* Signature: undefined __thiscall syncLog(ExynosCameraFrameFactory * this, uint param_1, uint param_2) */

/* android::ExynosCameraFrameFactory::syncLog(unsigned int, unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::syncLog(ExynosCameraFrameFactory *this,uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0009a8f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0xd0))(piVar1,param_2);
    return uVar2;
  }
  __android_log_print(6,DAT_0009a910 + 0x9a906,DAT_0009a914 + 0x9a908,"syncLog",param_1,param_2);
  return 0;
}


