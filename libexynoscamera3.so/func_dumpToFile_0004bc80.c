/* Function: dumpToFile   @   0004bc80 */
/* Signature: undefined __stdcall dumpToFile(char * param_1, char * param_2, uint param_3) */

/* android::dumpToFile(char*, char*, unsigned int) */

undefined4 android::dumpToFile(char *param_1,char *param_2,uint param_3)

{
  FILE *__stream;
  void *__ptr;
  
  __stream = fopen(param_1,"w+");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_0004bd48 + 0x4bcfa,DAT_0004bd4c + 0x4bcfe,"dumpToFile",param_1);
  }
  else {
    __ptr = malloc(param_3);
    if (__ptr != (void *)0x0) {
      __aeabi_memcpy(__ptr,param_2,param_3);
      fflush((FILE *)**(undefined4 **)(DAT_0004bd28 + 0x4bcb0));
      fwrite(__ptr,1,param_3,__stream);
      fflush(__stream);
      fclose(__stream);
      free(__ptr);
      __android_log_print(3,DAT_0004bd2c + 0x4bce4,DAT_0004bd30 + 0x4bcea,"dumpToFile",param_1,
                          param_3);
      return 1;
    }
    __android_log_print(6,DAT_0004bd40 + 0x4bd0e,DAT_0004bd44 + 0x4bd10,"dumpToFile");
    fclose(__stream);
  }
  return 0;
}


