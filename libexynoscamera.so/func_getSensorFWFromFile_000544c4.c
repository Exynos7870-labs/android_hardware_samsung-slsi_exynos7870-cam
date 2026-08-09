/* Function: getSensorFWFromFile   @   000544c4 */
/* Signature: undefined __stdcall getSensorFWFromFile(ExynosSensorInfoBase * param_1, int param_2) */

/* android::getSensorFWFromFile(android::ExynosSensorInfoBase*, int) */

ExynosSensorInfoBase * android::getSensorFWFromFile(ExynosSensorInfoBase *param_1,int param_2)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    __stream = fopen((char *)(DAT_00054580 + 0x544f2),"r");
    if (__stream != (FILE *)0x0) goto LAB_000544f8;
    iVar1 = DAT_000545b4 + 0x5454c;
    uVar4 = 0x71b;
    iVar2 = DAT_000545b8 + 0x54550;
  }
  else {
    __stream = fopen((char *)(DAT_0005455c + 0x544d4),"r");
    if (__stream != (FILE *)0x0) {
LAB_000544f8:
      iVar1 = __fgets_chk(param_1,0x19,__stream,0x19);
      if (iVar1 == 0) {
        uVar5 = 0x727;
        iVar1 = DAT_000545ac + 0x54532;
        pcVar3 = (char *)(DAT_000545b0 + 0x54534);
        uVar4 = 6;
      }
      else {
        strlen((char *)param_1);
        pcVar3 = "DEBUG(%s[%d]):Sensor fw is %s(%d)";
        uVar5 = 0x72c;
        uVar4 = 3;
        iVar1 = DAT_00054584 + 0x54522;
      }
      __android_log_print(uVar4,iVar1,pcVar3,"getSensorFWFromFile",uVar5);
      fclose(__stream);
      return param_1;
    }
    uVar4 = 0x721;
    iVar1 = DAT_00054564 + 0x544e8;
    iVar2 = DAT_00054568 + 0x544ea;
  }
  __android_log_print(6,iVar1,iVar2,"getSensorFWFromFile",uVar4);
  return param_1;
}


