/* Function: getSensorIdFromFile   @   00054348 */
/* Signature: undefined __stdcall getSensorIdFromFile(int param_1) */

/* android::getSensorIdFromFile(int) */

void android::getSensorIdFromFile(int param_1)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_46 [50];
  int local_14;
  
  local_14 = **(int **)(DAT_00054414 + 0x54354);
  if (param_1 == 0) {
    __stream = fopen("/sys/class/camera/rear/rear_sensorid","r");
    if (__stream != (FILE *)0x0) goto LAB_00054382;
    iVar1 = DAT_000544b8 + 0x543ec;
    uVar3 = 0x6e7;
    iVar2 = DAT_000544bc + 0x543f0;
  }
  else {
    __stream = fopen("/sys/class/camera/front/front_sensorid","r");
    if (__stream != (FILE *)0x0) {
LAB_00054382:
      iVar1 = __fgets_chk(acStack_46,0x32,__stream,0x32);
      if (iVar1 == 0) {
        __android_log_print(6,DAT_000544b0 + 0x543ce,DAT_000544b4 + 0x543d0,"getSensorIdFromFile",
                            0x6fb);
      }
      else {
        uVar3 = __strlen_chk(acStack_46,0x32);
        __android_log_print(3,DAT_00054488 + 0x543b2,"DEBUG(%s[%d]):Sensor name is %s(%d)",
                            "getSensorIdFromFile",0x700,acStack_46,uVar3);
        atoi(acStack_46);
      }
      fclose(__stream);
      goto LAB_000543fa;
    }
    uVar3 = 0x6f5;
    iVar1 = DAT_00054444 + 0x54374;
    iVar2 = DAT_00054448 + 0x54376;
  }
  __android_log_print(6,iVar1,iVar2,"getSensorIdFromFile",uVar3);
LAB_000543fa:
  iVar1 = **(int **)(DAT_000544c0 + 0x54402) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


