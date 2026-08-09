/* Function: getBinningSizeTable   @   000a4f84 */
/* Signature: undefined __stdcall getBinningSizeTable(void) */

/* android::ExynosCamera3Parameters::getBinningSizeTable() */

int * android::ExynosCamera3Parameters::getBinningSizeTable(void)

{
  int in_r0;
  int iVar1;
  int *piVar2;
  int in_r2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)&__DT_SYMTAB[0x4f4].st_value + in_r0);
  piVar4 = *(int **)(iVar1 + 0x4cc);
  if (piVar4 != (int *)0x0) {
    in_r2 = *(int *)(iVar1 + 0x484);
  }
  if (piVar4 == (int *)0x0 || in_r2 == 0) {
    __android_log_print(6,DAT_000a4fec + 0xa4fd0,"ERR(%s[%d]):vtcallSizeLut is NULL",
                        "getBinningSizeTable",0x6b5);
    piVar4 = (int *)0x0;
  }
  else {
    if (in_r2 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      piVar2 = piVar4;
      do {
        if (*piVar2 == *(int *)((int)&__DT_SYMTAB[0x4e2].st_value + in_r0)) break;
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 0xb;
      } while (iVar1 < in_r2);
    }
    iVar3 = 0;
    if (iVar1 < in_r2) {
      iVar3 = iVar1;
    }
    piVar4 = piVar4 + iVar3 * 0xb;
  }
  return piVar4;
}


