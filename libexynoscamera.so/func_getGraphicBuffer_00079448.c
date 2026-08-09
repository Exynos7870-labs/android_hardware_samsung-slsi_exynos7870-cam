/* Function: getGraphicBuffer   @   00079448 */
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
  
  local_18 = **(int **)(DAT_0007951c + 0x79458);
  *(undefined4 *)param_1 = 0;
  if (((int)in_r2 < 0) || (*(int *)(in_r1 + 0x14) <= (int)in_r2)) {
    __android_log_print(6,DAT_00079524 + 0x79500,DAT_00079528 + 0x79502,
                        *(undefined4 *)(in_r1 + 0xfb0),in_r1 + 0xeb0,DAT_00079520 + 0x794f6,0x37b);
    puVar2 = (undefined4 *)(DAT_0007952c + 0x7950c);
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
      __android_log_print(6,DAT_00079534 + 0x794d2,DAT_00079538 + 0x794d4,
                          *(undefined4 *)(in_r1 + 0xfb0),in_r1 + 0xeb0,DAT_00079530 + 0x794c8,0x387)
      ;
    }
    puVar2 = (undefined4 *)(DAT_0007953c + 0x794de);
  }
  if (*(int *)*puVar2 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


