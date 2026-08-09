/* Function: dumpToFile2plane   @   00053b1c */
/* Signature: undefined __stdcall dumpToFile2plane(char * param_1, char * param_2, char * param_3, uint param_4, uint param_5) */

/* android::dumpToFile2plane(char*, char*, char*, unsigned int, unsigned int) */

undefined4
android::dumpToFile2plane(char *param_1,char *param_2,char *param_3,uint param_4,uint param_5)

{
  FILE *__stream;
  void *__ptr;
  
  __stream = fopen(param_1,"w+");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00053c00 + 0x53baa,DAT_00053c04 + 0x53bae,"dumpToFile2plane",param_1);
  }
  else {
    __ptr = malloc(param_5 + param_4);
    if (__ptr != (void *)0x0) {
      __aeabi_memcpy(__ptr,param_2,param_4);
      __aeabi_memcpy((int)__ptr + param_4,param_3,param_5);
      fflush((FILE *)**(undefined4 **)(DAT_00053bd8 + 0x53b60));
      fwrite(__ptr,1,param_5 + param_4,__stream);
      fflush(__stream);
      fclose(__stream);
      free(__ptr);
      __android_log_print(3,DAT_00053bdc + 0x53b94,DAT_00053be0 + 0x53b9a,"dumpToFile2plane",param_1
                          ,param_4);
      return 1;
    }
    __android_log_print(6,DAT_00053bf8 + 0x53bbe,DAT_00053bfc + 0x53bc0,"dumpToFile2plane");
    fclose(__stream);
  }
  return 0;
}


