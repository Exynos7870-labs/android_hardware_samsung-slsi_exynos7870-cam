/* Function: getGraphicBuffer   @   0007b908 */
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
  
  local_1c = **(int **)(DAT_0007ba74 + 0x7b91a);
  *(undefined4 *)param_1 = 0;
  if (((int)in_r2 < 0) || (*(int *)(in_r1 + 0x14) <= (int)in_r2)) {
    uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
    uVar5 = 0x9f8;
    iVar1 = DAT_0007ba78 + 0x7b97a;
    iVar2 = DAT_0007ba7c + 0x7b984;
    iVar3 = DAT_0007ba80 + 0x7b986;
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
          if (*(int *)param_1 != 0) goto LAB_0007b98a;
          uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
          uVar5 = 0xa13;
          iVar1 = DAT_0007baa8 + 0x7ba68;
          iVar2 = DAT_0007baac + 0x7ba70;
          iVar3 = DAT_0007bab0 + 0x7ba72;
        }
        else {
          uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
          uVar5 = 0xa07;
          iVar1 = DAT_0007ba9c + 0x7ba00;
          iVar2 = DAT_0007baa0 + 0x7ba0a;
          iVar3 = DAT_0007baa4 + 0x7ba0c;
        }
      }
      else {
        uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
        uVar5 = 0xa02;
        iVar1 = DAT_0007ba90 + 0x7b9ca;
        iVar2 = DAT_0007ba94 + 0x7b9d4;
        iVar3 = DAT_0007ba98 + 0x7b9d6;
      }
    }
    else {
      uVar4 = *(undefined4 *)(in_r1 + 0xfb0);
      uVar5 = 0x9fd;
      iVar1 = DAT_0007ba84 + 0x7b956;
      iVar2 = DAT_0007ba88 + 0x7b960;
      iVar3 = DAT_0007ba8c + 0x7b962;
    }
  }
  __android_log_print(6,iVar2,iVar3,uVar4,in_r1 + 0xeb0,iVar1,uVar5);
LAB_0007b98a:
  if (**(int **)(DAT_0007bab4 + 0x7b992) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


