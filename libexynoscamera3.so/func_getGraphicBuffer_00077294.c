/* Function: getGraphicBuffer   @   00077294 */
/* Signature: undefined __stdcall getGraphicBuffer(int param_1) */

/* android::ExynosCameraBufferManager::getGraphicBuffer(int) */

void android::ExynosCameraBufferManager::getGraphicBuffer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  int *in_r2;
  void *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00077368 + 0x772a4);
  *(undefined4 *)param_1 = 0;
  if (((int)in_r2 < 0) || (*(int *)(in_r1 + 0x14) <= (int)in_r2)) {
    __android_log_print(6,DAT_00077370 + 0x7734c,DAT_00077374 + 0x7734e,
                        *(undefined4 *)(in_r1 + 0xfb0),in_r1 + 0xeb0,DAT_0007736c + 0x77342,0x37b);
    puVar2 = (undefined4 *)(DAT_00077378 + 0x77358);
  }
  else {
    iVar1 = (int)in_r2 * 0x74 + in_r1;
    ExynosCameraGraphicBufferAllocator::alloc
              ((int)&local_1c,in_r1 + 0xfc8,in_r2,
               (char **)(*(int *)(iVar1 + 0x34) - (*(byte *)(in_r1 + 0x21) & 1)),
               (uint *)(iVar1 + 0x3c));
    sp<android::GraphicBuffer>::operator=((sp<android::GraphicBuffer> *)param_1,(sp *)&local_1c);
    if (local_1c != (void *)0x0) {
      android::RefBase::decStrong(local_1c);
    }
    if (*(int *)param_1 == 0) {
      __android_log_print(6,DAT_00077380 + 0x7731e,DAT_00077384 + 0x77320,
                          *(undefined4 *)(in_r1 + 0xfb0),in_r1 + 0xeb0,DAT_0007737c + 0x77314,0x387)
      ;
    }
    puVar2 = (undefined4 *)(DAT_00077388 + 0x7732a);
  }
  if (*(int *)*puVar2 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


