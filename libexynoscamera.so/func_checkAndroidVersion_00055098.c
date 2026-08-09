/* Function: checkAndroidVersion   @   00055098 */
/* Signature: undefined __stdcall checkAndroidVersion(void) */

/* android::checkAndroidVersion() */

void android::checkAndroidVersion(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_d0 [96];
  char acStack_70 [92];
  int local_14;
  
  local_14 = **(int **)(DAT_00055120 + 0x550a6);
  __aeabi_memclr8(acStack_70,0x5c);
  __aeabi_memclr8(acStack_d0,0x5c);
  uVar5 = 4;
  pcVar6 = (char *)0x4;
  snprintf(acStack_d0,0x5c,(char *)0x5c,"%d.%d",4,4);
  property_get("ro.build.version.release",acStack_70,&DAT_00055148);
  iVar1 = strncmp(acStack_d0,acStack_70,0x5c);
  if (iVar1 == 0) {
    pcVar4 = acStack_70;
    uVar2 = 4;
    iVar1 = DAT_000551a4 + 0x55104;
    pcVar3 = (char *)(DAT_000551a8 + 0x55106);
  }
  else {
    uVar5 = 0x92b;
    pcVar3 = "DEBUG(%s[%d]): Tartget Android version (%s), build version (%s)";
    iVar1 = DAT_0005514c + 0x550f2;
    pcVar4 = "checkAndroidVersion";
    uVar2 = 3;
    pcVar6 = acStack_d0;
  }
  __android_log_print(uVar2,iVar1,pcVar3,pcVar4,uVar5,pcVar6);
  if (**(int **)(DAT_000551ac + 0x55110) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


