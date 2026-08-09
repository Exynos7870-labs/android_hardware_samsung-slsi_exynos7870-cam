/* Function: dumpToFile2plane   @   0004bd50 */
/* Signature: undefined __stdcall dumpToFile2plane(char * param_1, char * param_2, char * param_3, uint param_4, uint param_5) */

/* android::dumpToFile2plane(char*, char*, char*, unsigned int, unsigned int) */

undefined4
android::dumpToFile2plane(char *param_1,char *param_2,char *param_3,uint param_4,uint param_5)

{
  FILE *__stream;
  void *__ptr;
  
  __stream = fopen(param_1,"w+");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_0004be34 + 0x4bdde,DAT_0004be38 + 0x4bde2,"dumpToFile2plane",param_1);
  }
  else {
    __ptr = malloc(param_5 + param_4);
    if (__ptr != (void *)0x0) {
      __aeabi_memcpy(__ptr,param_2,param_4);
      __aeabi_memcpy((int)__ptr + param_4,param_3,param_5);
      fflush((FILE *)**(undefined4 **)(DAT_0004be0c + 0x4bd94));
      fwrite(__ptr,1,param_5 + param_4,__stream);
      fflush(__stream);
      fclose(__stream);
      free(__ptr);
      __android_log_print(3,DAT_0004be10 + 0x4bdc8,DAT_0004be14 + 0x4bdce,"dumpToFile2plane",param_1
                          ,param_4);
      return 1;
    }
    __android_log_print(6,DAT_0004be2c + 0x4bdf2,DAT_0004be30 + 0x4bdf4,"dumpToFile2plane");
    fclose(__stream);
  }
  return 0;
}


