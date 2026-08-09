/* Function: alloc   @   0004d894 */
/* Signature: undefined __thiscall alloc(ExynosCameraMHBAllocator * this, int param_1, int * param_2, char * * param_3, int param_4, camera_memory * * param_5) */

/* android::ExynosCameraMHBAllocator::alloc(int, int*, char**, int, camera_memory**) */

void __thiscall
android::ExynosCameraMHBAllocator::alloc
          (ExynosCameraMHBAllocator *this,int param_1,int *param_2,char **param_3,int param_4,
          camera_memory **param_5)

{
  camera_memory *pcVar1;
  char *pcVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0004d934 + 0x4d8a8);
  local_24 = 0;
  if (*(code **)(this + 4) == (code *)0x0) {
    __android_log_print(6,DAT_0004d964 + 0x4d8e4,DAT_0004d968 + 0x4d8e6,DAT_0004d96c + 0x4d8e8);
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
    pcVar1 = (camera_memory *)(**(code **)(this + 4))(0xffffffff,param_1,param_4,&local_24);
    if ((pcVar1 != (camera_memory *)0x0) && (-1 < local_24)) {
      pcVar2 = *(char **)pcVar1;
      iVar3 = local_24;
      goto LAB_0004d910;
    }
    __android_log_print(6,DAT_0004d938 + 0x4d900,"ERR(%s):heap_alloc(size=%d) failed",
                        DAT_0004d93c + 0x4d904,param_1);
    local_24 = -1;
  }
  pcVar1 = (camera_memory *)0x0;
  pcVar2 = (char *)0x0;
LAB_0004d910:
  *param_2 = iVar3;
  *param_3 = pcVar2;
  *param_5 = pcVar1;
  iVar3 = **(int **)(DAT_0004d970 + 0x4d922) - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


