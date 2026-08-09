/* Function: free   @   00045bbc */
/* Signature: undefined __thiscall free(ExynosCameraMHBAllocator * this, int param_1, int * param_2, char * * param_3, camera_memory * * param_4) */

/* android::ExynosCameraMHBAllocator::free(int, int*, char**, camera_memory**) */

undefined4 __thiscall
android::ExynosCameraMHBAllocator::free
          (ExynosCameraMHBAllocator *this,int param_1,int *param_2,char **param_3,
          camera_memory **param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  if (*param_4 == (camera_memory *)0x0) {
    iVar3 = *param_2;
    pcVar2 = *param_3;
    __android_log_print(6,DAT_00045c04 + 0x45be8,"ERR(%s):heap_ptr equals NULL",
                        DAT_00045c08 + 0x45bec);
    uVar1 = 0xffffffda;
  }
  else {
    (**(code **)(*param_4 + 0xc))();
    uVar1 = 0;
    iVar3 = -1;
    pcVar2 = (char *)0x0;
  }
  *param_2 = iVar3;
  *param_3 = pcVar2;
  *param_4 = (camera_memory *)0x0;
  return uVar1;
}


