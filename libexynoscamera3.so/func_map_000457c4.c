/* Function: map   @   000457c4 */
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
    iVar3 = DAT_00045894 + 0x45820;
    pcVar1 = (char *)(DAT_00045898 + 0x45822);
  }
  else {
    if (0 < param_2) {
      uVar4 = 0;
      pcVar1 = mmap((void *)0x0,param_1,3,1,param_2,0);
      if (pcVar1 + 1 < (char *)0x2) {
        piVar2 = (int *)__errno();
        pcVar1 = strerror(*piVar2);
        __android_log_print(6,DAT_00045840 + 0x45804,
                            "ERR(%s):ion_map(size=%d) failed, (fd=%d), (%s)",&DAT_00045874,param_1,
                            param_2,pcVar1);
        close(param_2);
        pcVar1 = (char *)0x0;
        uVar4 = 0xffffffda;
      }
      goto LAB_00045838;
    }
    pcVar1 = "ERR(%s):fd=%d failed";
    iVar3 = DAT_00045878 + 0x4582c;
  }
  __android_log_print(6,iVar3,pcVar1,&DAT_00045874);
  pcVar1 = (char *)0x0;
  uVar4 = 0xffffffea;
LAB_00045838:
  *param_3 = pcVar1;
  return uVar4;
}


