/* Function: free   @   000459b4 */
/* Signature: undefined __thiscall free(ExynosCameraIonAllocator * this, int param_1, int * param_2, char * * param_3, bool param_4) */

/* android::ExynosCameraIonAllocator::free(int, int*, char**, bool) */

undefined4 __thiscall
android::ExynosCameraIonAllocator::free
          (ExynosCameraIonAllocator *this,int param_1,int *param_2,char **param_3,bool param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__addr;
  undefined3 in_stack_00000001;
  
  iVar3 = *param_2;
  __addr = *param_3;
  if (iVar3 < 0) {
    __android_log_print(6,DAT_00045a80 + 0x459ec,"ERR(%s):ion_fd is lower than zero",
                        DAT_00045a84 + 0x459ee);
    uVar2 = 0xffffffea;
    goto LAB_00045a2c;
  }
  if (_param_4 == 1) {
    if (__addr == (char *)0x0) {
      __android_log_print(6,DAT_00045a58 + 0x45a02,"ERR(%s):ion_addr equals NULL",
                          DAT_00045a5c + 0x45a04);
      uVar2 = 0xffffffea;
    }
    else {
      iVar1 = munmap(__addr,param_1);
      if (-1 < iVar1) goto LAB_000459dc;
      __android_log_print(6,DAT_00045a38 + 0x45a18,"ERR(%s):munmap failed",DAT_00045a3c + 0x45a1a);
      uVar2 = 0xffffffda;
    }
  }
  else {
LAB_000459dc:
    uVar2 = 0;
  }
  ion_close(iVar3);
  __addr = (char *)0x0;
  iVar3 = -1;
LAB_00045a2c:
  *param_2 = iVar3;
  *param_3 = __addr;
  return uVar2;
}


