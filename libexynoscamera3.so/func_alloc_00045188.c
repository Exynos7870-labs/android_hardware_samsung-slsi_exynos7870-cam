/* Function: alloc   @   00045188 */
/* Signature: undefined __stdcall alloc(int param_1, int param_2, int * param_3, char * * param_4, uint * param_5) */

/* android::ExynosCameraGraphicBufferAllocator::alloc(int, int, int*, char**, unsigned int*) */

void android::ExynosCameraGraphicBufferAllocator::alloc
               (int param_1,int param_2,int *param_3,char **param_4,uint *param_5)

{
  undefined4 *puVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  void *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_00045264 + 0x45198);
  if ((int *)0x1f < param_3) {
                    /* WARNING: Subroutine does not return */
    __android_log_assert
              (0,DAT_000452cc + 0x45260,"ASSERT(%s[%d]):Buffer index error (%d/%d), assert!!!!",
               DAT_000452d0 + 0x45256,0x61,param_3,0x20);
  }
  *(undefined4 *)param_1 = 0;
  if (*(char *)((int)param_3 + param_2 + 0x118) == '\0') {
    m_alloc((int)&local_24,param_2,param_3,param_4,param_5,in_stack_00000004,in_stack_00000008,
            *(int *)(param_2 + 4),*(int *)(param_2 + 8),*(int *)(param_2 + 0x10));
    sp<android::GraphicBuffer>::operator=((sp<android::GraphicBuffer> *)param_1,(sp *)&local_24);
    if (local_24 != (void *)0x0) {
      android::RefBase::decStrong(local_24);
    }
    if (*(int *)param_1 == 0) {
      __android_log_print(6,DAT_000452a4 + 0x4522a,"ERR(%s[%d]):m_alloc() fail",
                          DAT_000452a8 + 0x4522c,0x69);
    }
  }
  else {
    sp<android::GraphicBuffer>::operator=
              ((sp<android::GraphicBuffer> *)param_1,(sp *)(param_2 + (int)param_3 * 4 + 0x98));
    if (*(int *)param_1 == 0) {
      __android_log_print(6,DAT_00045268 + 0x451ce,"ERR(%s[%d]):m_graphicBuffer[%d] == 0. so, fail",
                          DAT_0004526c + 0x451d0,0x6f,param_3);
      puVar1 = (undefined4 *)(DAT_000452a0 + 0x451da);
      goto LAB_00045234;
    }
  }
  puVar1 = (undefined4 *)(DAT_000452c8 + 0x45236);
LAB_00045234:
  if (*(int *)*puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


