/* Function: pushProcessQ   @   000be474 */
/* Signature: undefined __thiscall pushProcessQ(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this, ExynosCameraJpegCallbackBuffer * param_1) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::pushProcessQ(android::ExynosCameraJpegCallbackBuffer*)
    */

void __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::pushProcessQ
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this,
          ExynosCameraJpegCallbackBuffer *param_1)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 local_48;
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  undefined8 uStack_32;
  int local_28;
  
  local_28 = **(int **)(DAT_000be5b8 + 0xbe488);
  local_48 = *(undefined8 *)(DAT_000be5bc + 0xbe492);
  uStack_32 = *(undefined8 *)(DAT_000be5bc + 0xbe4a8);
  uStack_40 = (undefined6)*(undefined8 *)(DAT_000be5bc + 0xbe49a);
  local_3a = (undefined2)*(undefined8 *)(DAT_000be5bc + 0xbe4a0);
  uStack_38 = (undefined6)((ulonglong)*(undefined8 *)(DAT_000be5bc + 0xbe4a0) >> 0x10);
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  iVar6 = *(int *)(this + 4);
  pvVar2 = operator_new(0x80);
  __aeabi_memcpy4(pvVar2,param_1,0x78);
  *(int *)((int)pvVar2 + 0x7c) = iVar6;
  *(undefined4 *)((int)pvVar2 + 0x78) = *(undefined4 *)(iVar6 + 0x78);
  *(void **)(*(int *)(iVar6 + 0x78) + 0x7c) = pvVar2;
  *(void **)(iVar6 + 0x78) = pvVar2;
  if (this[0x14] == (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>)0x0) {
    if ((*(int *)(this + 0x2c) != 0) && (iVar6 = android::Thread::isRunning(), iVar6 == 0)) {
      iVar7 = DAT_000be5c0 + 0xbe51c;
      iVar8 = DAT_000be5c4 + 0xbe51e;
      iVar9 = DAT_000be5c8 + 0xbe520;
      iVar6 = 3;
      do {
        iVar3 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),&local_48,0,0);
        if (iVar3 != -0x80000000) {
          if (iVar3 == -0x26) {
            uVar4 = android::Thread::getTid();
            __android_log_print(5,DAT_000be5cc + 0xbe57c,DAT_000be5d0 + 0xbe576,
                                DAT_000be5d4 + 0xbe57e,0x9e,uVar4);
            iVar3 = -0x26;
          }
          goto LAB_000be584;
        }
        uVar4 = android::Thread::getTid();
        __android_log_print(6,iVar7,iVar8,iVar9,0xa5,uVar4,iVar6);
        bVar1 = 0 < iVar6;
        iVar6 = iVar6 + -1;
      } while (bVar1);
      iVar3 = -0x80000000;
LAB_000be584:
      if (this[0x28] != (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>)0x0) {
        uVar4 = android::Thread::getTid();
        uVar5 = android::Thread::isRunning();
        __android_log_print(3,DAT_000be5d8 + 0xbe5b0,DAT_000be5dc + 0xbe5a6,DAT_000be5e0 + 0xbe5b2,
                            0xb5,uVar4,uVar5,iVar3);
      }
    }
  }
  else {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (**(int **)(DAT_000be5e4 + 0xbe4ea) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


