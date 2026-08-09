/* Function: getSensorId   @   00052b34 */
/* Signature: undefined __stdcall getSensorId(int param_1) */

/* android::getSensorId(int) */

void android::getSensorId(int param_1)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(DAT_00052b9c + 0x52b44);
  if (param_1 == 4) {
    puVar2 = *(uint **)(DAT_00052ba4 + 0x52b48);
  }
  if (param_1 == 0) {
    puVar2 = *(uint **)(DAT_00052ba0 + 0x52b52);
  }
  uVar1 = *puVar2;
  if (0x7fffffff < uVar1) {
    uVar1 = getSensorIdFromFile(param_1);
    *puVar2 = uVar1;
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_00052ba8 + 0x52b78,"ERR(%s): invalid sensor ID %d","getSensorId",
                          0xffffffff);
      uVar1 = *puVar2;
    }
  }
  if (uVar1 != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,DAT_00052bd8 + 0x52b96,DAT_00052bdc + 0x52b98,"getSensorId",0x5e,param_1);
}


