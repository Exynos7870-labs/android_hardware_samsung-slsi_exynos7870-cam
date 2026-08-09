/* Function: free   @   0004d76c */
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
    __android_log_print(6,DAT_0004d838 + 0x4d7a4,"ERR(%s):ion_fd is lower than zero",
                        DAT_0004d83c + 0x4d7a6);
    uVar2 = 0xffffffea;
    goto LAB_0004d7e4;
  }
  if (_param_4 == 1) {
    if (__addr == (char *)0x0) {
      __android_log_print(6,DAT_0004d810 + 0x4d7ba,"ERR(%s):ion_addr equals NULL",
                          DAT_0004d814 + 0x4d7bc);
      uVar2 = 0xffffffea;
    }
    else {
      iVar1 = munmap(__addr,param_1);
      if (-1 < iVar1) goto LAB_0004d794;
      __android_log_print(6,DAT_0004d7f0 + 0x4d7d0,"ERR(%s):munmap failed",DAT_0004d7f4 + 0x4d7d2);
      uVar2 = 0xffffffda;
    }
  }
  else {
LAB_0004d794:
    uVar2 = 0;
  }
  ion_close(iVar3);
  __addr = (char *)0x0;
  iVar3 = -1;
LAB_0004d7e4:
  *param_2 = iVar3;
  *param_3 = __addr;
  return uVar2;
}


