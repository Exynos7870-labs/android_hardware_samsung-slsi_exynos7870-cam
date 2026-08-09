/* Function: pushProcessQ   @   00089484 */
/* Signature: undefined __thiscall pushProcessQ(ExynosCameraList<unsigned_int> * this, uint * param_1) */

/* ExynosCameraList<unsigned int>::pushProcessQ(unsigned int*) */

void __thiscall
ExynosCameraList<unsigned_int>::pushProcessQ(ExynosCameraList<unsigned_int> *this,uint *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 local_48;
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  undefined8 uStack_32;
  int local_28;
  
  local_28 = **(int **)(DAT_000895c4 + 0x89498);
  local_48 = *(undefined8 *)(DAT_000895c8 + 0x894a2);
  uStack_32 = *(undefined8 *)(DAT_000895c8 + 0x894b8);
  uStack_40 = (undefined6)*(undefined8 *)(DAT_000895c8 + 0x894aa);
  local_3a = (undefined2)*(undefined8 *)(DAT_000895c8 + 0x894b0);
  uStack_38 = (undefined6)((ulonglong)*(undefined8 *)(DAT_000895c8 + 0x894b0) >> 0x10);
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  uVar8 = *(uint *)(this + 4);
  puVar2 = operator_new(0xc);
  uVar7 = *param_1;
  puVar2[2] = uVar8;
  *puVar2 = uVar7;
  puVar2[1] = *(uint *)(uVar8 + 4);
  *(uint **)(*(int *)(uVar8 + 4) + 8) = puVar2;
  *(uint **)(uVar8 + 4) = puVar2;
  if (this[0x14] == (ExynosCameraList<unsigned_int>)0x0) {
    if ((*(int *)(this + 0x2c) != 0) && (iVar3 = android::Thread::isRunning(), iVar3 == 0)) {
      iVar9 = DAT_000895cc + 0x89528;
      iVar10 = DAT_000895d0 + 0x8952a;
      iVar11 = DAT_000895d4 + 0x8952c;
      iVar3 = 3;
      do {
        iVar4 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),&local_48,0,0);
        if (iVar4 != -0x80000000) {
          if (iVar4 == -0x26) {
            uVar5 = android::Thread::getTid();
            __android_log_print(5,DAT_000895d8 + 0x89588,DAT_000895dc + 0x89582,
                                DAT_000895e0 + 0x8958a,0x9e,uVar5);
            iVar4 = -0x26;
          }
          goto LAB_00089590;
        }
        uVar5 = android::Thread::getTid();
        __android_log_print(6,iVar9,iVar10,iVar11,0xa5,uVar5,iVar3);
        bVar1 = 0 < iVar3;
        iVar3 = iVar3 + -1;
      } while (bVar1);
      iVar4 = -0x80000000;
LAB_00089590:
      if (this[0x28] != (ExynosCameraList<unsigned_int>)0x0) {
        uVar5 = android::Thread::getTid();
        uVar6 = android::Thread::isRunning();
        __android_log_print(3,DAT_000895e4 + 0x895bc,DAT_000895e8 + 0x895b2,DAT_000895ec + 0x895be,
                            0xb5,uVar5,uVar6,iVar4);
      }
    }
  }
  else {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (**(int **)(DAT_000895f0 + 0x894f4) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


