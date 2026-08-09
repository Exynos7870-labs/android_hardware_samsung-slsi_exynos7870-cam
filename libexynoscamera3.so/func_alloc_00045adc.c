/* Function: alloc   @   00045adc */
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
  
  local_20 = **(int **)(DAT_00045b7c + 0x45af0);
  local_24 = 0;
  if (*(code **)(this + 4) == (code *)0x0) {
    __android_log_print(6,DAT_00045bac + 0x45b2c,DAT_00045bb0 + 0x45b2e,DAT_00045bb4 + 0x45b30);
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
    pcVar1 = (camera_memory *)(**(code **)(this + 4))(0xffffffff,param_1,param_4,&local_24);
    if ((pcVar1 != (camera_memory *)0x0) && (-1 < local_24)) {
      pcVar2 = *(char **)pcVar1;
      iVar3 = local_24;
      goto LAB_00045b58;
    }
    __android_log_print(6,DAT_00045b80 + 0x45b48,"ERR(%s):heap_alloc(size=%d) failed",
                        DAT_00045b84 + 0x45b4c,param_1);
    local_24 = -1;
  }
  pcVar1 = (camera_memory *)0x0;
  pcVar2 = (char *)0x0;
LAB_00045b58:
  *param_2 = iVar3;
  *param_3 = pcVar2;
  *param_5 = pcVar1;
  iVar3 = **(int **)(DAT_00045bb8 + 0x45b6a) - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


