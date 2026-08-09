/* Function: getCamFWFromFile   @   000545bc */
/* Signature: undefined __stdcall getCamFWFromFile(char * param_1, int param_2) */

/* android::getCamFWFromFile(char*, int) */

void android::getCamFWFromFile(char *param_1,int param_2)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    __stream = fopen((char *)(DAT_00054670 + 0x545ea),"r");
    if (__stream != (FILE *)0x0) goto LAB_000545f0;
    iVar2 = DAT_000546a0 + 0x5463e;
    uVar4 = 0x73c;
    iVar3 = DAT_000546a4 + 0x54642;
  }
  else {
    __stream = fopen((char *)(DAT_0005464c + 0x545cc),"r");
    if (__stream != (FILE *)0x0) {
LAB_000545f0:
      pcVar1 = fgets(param_1,0xc,__stream);
      if (pcVar1 == (char *)0x0) {
        uVar5 = 0x748;
        iVar2 = DAT_00054698 + 0x54620;
        pcVar1 = (char *)(DAT_0005469c + 0x54622);
        uVar4 = 6;
      }
      else {
        uVar5 = 0x74c;
        pcVar1 = "DEBUG(%s[%d]):Sensor fw is %s";
        iVar2 = DAT_00054674 + 0x5460c;
        uVar4 = 3;
      }
      __android_log_print(uVar4,iVar2,pcVar1,"getCamFWFromFile",uVar5);
                    /* WARNING: Could not recover jumptable at 0x000cb8f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(DAT_000cb8f4 + 0xcb8f8))(__stream);
      return;
    }
    uVar4 = 0x742;
    iVar2 = DAT_00054654 + 0x545e0;
    iVar3 = DAT_00054658 + 0x545e2;
  }
  __android_log_print(6,iVar2,iVar3,"getCamFWFromFile",uVar4);
  return;
}


