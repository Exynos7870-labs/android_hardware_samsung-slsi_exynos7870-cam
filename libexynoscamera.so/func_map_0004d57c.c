/* Function: map   @   0004d57c */
/* Signature: undefined __thiscall map(ExynosCameraIonAllocator * this, int param_1, int param_2, char * * param_3) */

/* android::ExynosCameraIonAllocator::map(int, int, char**) */

undefined4 __thiscall
android::ExynosCameraIonAllocator::map
          (ExynosCameraIonAllocator *this,int param_1,int param_2,char **param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    iVar3 = DAT_0004d64c + 0x4d5d8;
    pcVar1 = (char *)(DAT_0004d650 + 0x4d5da);
  }
  else {
    if (0 < param_2) {
      uVar4 = 0;
      pcVar1 = mmap((void *)0x0,param_1,3,1,param_2,0);
      if (pcVar1 + 1 < (char *)0x2) {
        piVar2 = (int *)__errno();
        pcVar1 = strerror(*piVar2);
        __android_log_print(6,DAT_0004d5f8 + 0x4d5bc,
                            "ERR(%s):ion_map(size=%d) failed, (fd=%d), (%s)",&DAT_0004d62c,param_1,
                            param_2,pcVar1);
        close(param_2);
        pcVar1 = (char *)0x0;
        uVar4 = 0xffffffda;
      }
      goto LAB_0004d5f0;
    }
    pcVar1 = "ERR(%s):fd=%d failed";
    iVar3 = DAT_0004d630 + 0x4d5e4;
  }
  __android_log_print(6,iVar3,pcVar1,&DAT_0004d62c);
  pcVar1 = (char *)0x0;
  uVar4 = 0xffffffea;
LAB_0004d5f0:
  *param_3 = pcVar1;
  return uVar4;
}


