/* Function: dumpToFile   @   00053a4c */
/* Signature: undefined __stdcall dumpToFile(char * param_1, char * param_2, uint param_3) */

/* android::dumpToFile(char*, char*, unsigned int) */

undefined4 android::dumpToFile(char *param_1,char *param_2,uint param_3)

{
  FILE *__stream;
  void *__ptr;
  
  __stream = fopen(param_1,"w+");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00053b14 + 0x53ac6,DAT_00053b18 + 0x53aca,"dumpToFile",param_1);
  }
  else {
    __ptr = malloc(param_3);
    if (__ptr != (void *)0x0) {
      __aeabi_memcpy(__ptr,param_2,param_3);
      fflush((FILE *)**(undefined4 **)(DAT_00053af4 + 0x53a7c));
      fwrite(__ptr,1,param_3,__stream);
      fflush(__stream);
      fclose(__stream);
      free(__ptr);
      __android_log_print(3,DAT_00053af8 + 0x53ab0,DAT_00053afc + 0x53ab6,"dumpToFile",param_1,
                          param_3);
      return 1;
    }
    __android_log_print(6,DAT_00053b0c + 0x53ada,DAT_00053b10 + 0x53adc,"dumpToFile");
    fclose(__stream);
  }
  return 0;
}


