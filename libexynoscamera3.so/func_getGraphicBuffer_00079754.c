/* Function: getGraphicBuffer   @   00079754 */
/* Signature: undefined __stdcall getGraphicBuffer(int param_1) */

/* android::GrallocExynosCameraBufferManager::getGraphicBuffer(int) */

void android::GrallocExynosCameraBufferManager::getGraphicBuffer(int param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  ExynosCameraGraphicBufferAllocator *this;
  undefined4 uVar5;
  void *local_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000798c0 + 0x79766);
  *(undefined4 *)param_1 = 0;
  if (((int)in_r2 < 0) || (*(int *)(in_r1 + 0x14) <= (int)in_r2)) {
    uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
    uVar5 = 0x9f8;
    iVar1 = DAT_000798c4 + 0x797c6;
    iVar2 = DAT_000798c8 + 0x797d0;
    iVar3 = DAT_000798cc + 0x797d2;
  }
  else {
    this = (ExynosCameraGraphicBufferAllocator *)(in_r1 + 0xfc8);
    iVar1 = ExynosCameraGraphicBufferAllocator::getSize(this,&iStack_20,&local_24,&iStack_28);
    if (iVar1 == 0) {
      iVar1 = ExynosCameraGraphicBufferAllocator::setSize
                        (this,iStack_20,local_24,*(int *)(in_r1 + 0x11b4));
      if (iVar1 == 0) {
        iVar1 = ExynosCameraBufferManager::getAllocatedBufferCount
                          (*(ExynosCameraBufferManager **)(in_r1 + 0x1104));
        iVar1 = ExynosCameraGraphicBufferAllocator::setGrallocUsage(this,iVar1);
        if (iVar1 == 0) {
          iVar1 = (int)in_r2 * 0x74 + in_r1;
          ExynosCameraGraphicBufferAllocator::alloc
                    ((int)&local_2c,(int)this,in_r2,
                     (char **)(*(int *)(iVar1 + 0x34) - (*(byte *)(in_r1 + 0x21) & 1)),
                     (uint *)(iVar1 + 0x3c));
          sp<android::GraphicBuffer>::operator=
                    ((sp<android::GraphicBuffer> *)param_1,(sp *)&local_2c);
          if (local_2c != (void *)0x0) {
            android::RefBase::decStrong(local_2c);
          }
          if (*(int *)param_1 != 0) goto LAB_000797d6;
          uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
          uVar5 = 0xa13;
          iVar1 = DAT_000798f4 + 0x798b4;
          iVar2 = DAT_000798f8 + 0x798bc;
          iVar3 = DAT_000798fc + 0x798be;
        }
        else {
          uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
          uVar5 = 0xa07;
          iVar1 = DAT_000798e8 + 0x7984c;
          iVar2 = DAT_000798ec + 0x79856;
          iVar3 = DAT_000798f0 + 0x79858;
        }
      }
      else {
        uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
        uVar5 = 0xa02;
        iVar1 = DAT_000798dc + 0x79816;
        iVar2 = DAT_000798e0 + 0x79820;
        iVar3 = DAT_000798e4 + 0x79822;
      }
    }
    else {
      uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
      uVar5 = 0x9fd;
      iVar1 = DAT_000798d0 + 0x797a2;
      iVar2 = DAT_000798d4 + 0x797ac;
      iVar3 = DAT_000798d8 + 0x797ae;
    }
  }
  __android_log_print(6,iVar2,iVar3,uVar4,in_r1 + 0xeb0,iVar1,uVar5);
LAB_000797d6:
  if (**(int **)(DAT_00079900 + 0x797de) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


