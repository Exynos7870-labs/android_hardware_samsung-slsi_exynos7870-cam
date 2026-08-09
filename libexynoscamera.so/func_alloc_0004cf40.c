/* Function: alloc   @   0004cf40 */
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
  
  local_20 = **(int **)(DAT_0004d01c + 0x4cf50);
  if ((int *)0x1f < param_3) {
                    /* WARNING: Subroutine does not return */
    __android_log_assert
              (0,DAT_0004d084 + 0x4d018,"ASSERT(%s[%d]):Buffer index error (%d/%d), assert!!!!",
               DAT_0004d088 + 0x4d00e,0x61,param_3,0x20);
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
      __android_log_print(6,DAT_0004d05c + 0x4cfe2,"ERR(%s[%d]):m_alloc() fail",
                          DAT_0004d060 + 0x4cfe4,0x69);
    }
  }
  else {
    sp<android::GraphicBuffer>::operator=
              ((sp<android::GraphicBuffer> *)param_1,(sp *)(param_2 + (int)param_3 * 4 + 0x98));
    if (*(int *)param_1 == 0) {
      __android_log_print(6,DAT_0004d020 + 0x4cf86,"ERR(%s[%d]):m_graphicBuffer[%d] == 0. so, fail",
                          DAT_0004d024 + 0x4cf88,0x6f,param_3);
      puVar1 = (undefined4 *)(DAT_0004d058 + 0x4cf92);
      goto LAB_0004cfec;
    }
  }
  puVar1 = (undefined4 *)(DAT_0004d080 + 0x4cfee);
LAB_0004cfec:
  if (*(int *)*puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


