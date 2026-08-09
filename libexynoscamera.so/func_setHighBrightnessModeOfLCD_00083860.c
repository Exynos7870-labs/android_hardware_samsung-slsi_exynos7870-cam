/* Function: setHighBrightnessModeOfLCD   @   00083860 */
/* Signature: undefined __stdcall setHighBrightnessModeOfLCD(int param_1, char * param_2, char * param_3) */

/* android::setHighBrightnessModeOfLCD(int, char*, char*) */

void android::setHighBrightnessModeOfLCD(int param_1,char *param_2,char *param_3)

{
  FILE *__s;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  __s = fopen("/sys/class/backlight/panel/brightness","w+");
  if (__s == (FILE *)0x0) {
    __android_log_print(6,DAT_000839fc + 0x838aa,DAT_00083a00 + 0x838ac,"setHighBrightnessModeOfLCD"
                        ,0x1ce,"/sys/class/backlight/panel/brightness");
    return;
  }
  iVar1 = strncmp(param_2,"LCDF",4);
  if (param_1 == 1) {
    if (iVar1 == 0) {
      param_2[0] = '\0';
      param_2[1] = '\0';
      param_2[2] = '\0';
      param_2[3] = '\0';
      fread(param_2,1,4,__s);
      iVar1 = DAT_000839d0;
      param_2[3] = '\0';
      pcVar3 = "(%s[%d]):E:on(%d), HBM(%s)";
      iVar1 = iVar1 + 0x838e6;
      uVar2 = 3;
    }
    else {
      uVar2 = 6;
      iVar1 = DAT_000839f0 + 0x83896;
      pcVar3 = (char *)(DAT_000839f4 + 0x83898);
    }
    __android_log_print(uVar2,iVar1,pcVar3,"setHighBrightnessModeOfLCD");
    __fwrite_chk(&DAT_000839f8,1,3,__s,4);
  }
  else {
    if (iVar1 == 0) {
      __android_log_print(6,DAT_00083988 + 0x83922,"(%s[%d]):backUp Data is wrong.(%c%c%c)",
                          "setHighBrightnessModeOfLCD",0x213,*param_2,param_2[1],param_2[2]);
    }
    else {
      fwrite(param_2,1,4,__s);
    }
    __strncpy_chk2(param_2,&DAT_00083980,4,0xffffffff,5);
    __strncpy_chk2(param_3,&DAT_00083980,4,0xffffffff,5);
  }
                    /* WARNING: Could not recover jumptable at 0x000cb8f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb8f4 + 0xcb8f8))(__s);
  return;
}


