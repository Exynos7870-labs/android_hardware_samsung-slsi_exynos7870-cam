/* Function: getSensorId   @   0005adb8 */
/* Signature: undefined __stdcall getSensorId(int param_1) */

/* android::getSensorId(int) */

void android::getSensorId(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(DAT_0005ae20 + 0x5adc8);
  if (param_1 == 4) {
    puVar2 = *(uint **)(DAT_0005ae28 + 0x5adcc);
  }
  if (param_1 == 0) {
    puVar2 = *(uint **)(DAT_0005ae24 + 0x5add6);
  }
  uVar1 = *puVar2;
  if (0x7fffffff < uVar1) {
    uVar1 = getSensorIdFromFile(param_1);
    *puVar2 = uVar1;
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0005ae2c + 0x5adfc,"ERR(%s): invalid sensor ID %d","getSensorId",
                          0xffffffff);
      uVar1 = *puVar2;
    }
  }
  if (uVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_0005ae5c + 0x5ae1a,DAT_0005ae60 + 0x5ae1c,"getSensorId",0x5e,param_1);
}


