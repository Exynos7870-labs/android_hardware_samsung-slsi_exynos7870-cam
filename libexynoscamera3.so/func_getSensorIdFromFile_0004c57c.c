/* Function: getSensorIdFromFile   @   0004c57c */
/* Signature: undefined __stdcall getSensorIdFromFile(int param_1) */

/* android::getSensorIdFromFile(int) */

void android::getSensorIdFromFile(int param_1)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  char acStack_46 [50];
  int local_14;
  
  local_14 = **(int **)(DAT_0004c644 + 0x4c588);
  if (param_1 == 0) {
    __stream = fopen("/sys/class/camera/rear/rear_sensorid","r");
    if (__stream != (FILE *)0x0) goto LAB_0004c5b2;
    uVar2 = 0x6e7;
    iVar1 = DAT_0004c6ec + 0x4c61e;
  }
  else {
    __stream = fopen("/sys/class/camera/front/front_sensorid","r");
    if (__stream != (FILE *)0x0) {
LAB_0004c5b2:
      iVar1 = __fgets_chk(acStack_46,0x32,__stream,0x32);
      if (iVar1 == 0) {
        __android_log_print(6,DAT_0004c6e4 + 0x4c600,DAT_0004c6e8 + 0x4c602,"getSensorIdFromFile",
                            0x6fb);
      }
      else {
        uVar2 = __strlen_chk(acStack_46,0x32);
        __android_log_print(3,DAT_0004c6dc + 0x4c5e4,DAT_0004c6e0 + 0x4c5dc,"getSensorIdFromFile",
                            0x700,acStack_46,uVar2);
        atoi(acStack_46);
      }
      fclose(__stream);
      goto LAB_0004c62a;
    }
    uVar2 = 0x6f5;
    iVar1 = DAT_0004c674 + 0x4c5a6;
  }
  __android_log_print(6,iVar1,"ERR(%s[%d]):failed to open sysfs entry","getSensorIdFromFile",uVar2);
LAB_0004c62a:
  iVar1 = **(int **)(DAT_0004c6f0 + 0x4c632) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


