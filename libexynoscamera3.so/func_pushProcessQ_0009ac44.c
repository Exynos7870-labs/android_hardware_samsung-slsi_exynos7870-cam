/* Function: pushProcessQ   @   0009ac44 */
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
  undefined4 *puVar12;
  char in_OV;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_34 [16];
  
  if (in_OV == '\0') {
    puVar12 = (undefined4 *)&stack0xffffffdc;
  }
  else {
    puVar12 = (undefined4 *)auStack_34;
  }
  puVar12[0xc] = **(undefined4 **)(DAT_0009ad84 + 0x9ac58);
  uVar15 = *(undefined8 *)(DAT_0009ad88 + 0x9ac6a);
  uVar13 = *(undefined8 *)(DAT_0009ad88 + 0x9ac70);
  uVar14 = *(undefined8 *)(DAT_0009ad88 + 0x9ac78);
  *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(DAT_0009ad88 + 0x9ac62);
  *(undefined8 *)(puVar12 + 6) = uVar15;
  *(undefined8 *)((int)puVar12 + 0x1e) = uVar13;
  *(undefined8 *)((int)puVar12 + 0x26) = uVar14;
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
      iVar9 = DAT_0009ad8c + 0x9ace8;
      iVar10 = DAT_0009ad90 + 0x9acea;
      iVar11 = DAT_0009ad94 + 0x9acec;
      iVar3 = 3;
      do {
        iVar4 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(int **)(this + 0x2c),puVar12 + 4,0,0);
        if (iVar4 != -0x80000000) {
          if (iVar4 == -0x26) {
            uVar5 = android::Thread::getTid();
            *puVar12 = 0x9e;
            puVar12[1] = uVar5;
            __android_log_print(5,DAT_0009ad98 + 0x9ad48,DAT_0009ad9c + 0x9ad42,
                                DAT_0009ada0 + 0x9ad4a);
            iVar4 = -0x26;
          }
          goto LAB_0009ad50;
        }
        uVar5 = android::Thread::getTid();
        *puVar12 = 0xa5;
        puVar12[1] = uVar5;
        puVar12[2] = iVar3;
        __android_log_print(6,iVar9,iVar10,iVar11);
        bVar1 = 0 < iVar3;
        iVar3 = iVar3 + -1;
      } while (bVar1);
      iVar4 = -0x80000000;
LAB_0009ad50:
      if (this[0x28] != (ExynosCameraList<unsigned_int>)0x0) {
        uVar5 = android::Thread::getTid();
        uVar6 = android::Thread::isRunning();
        *puVar12 = 0xb5;
        puVar12[1] = uVar5;
        puVar12[2] = uVar6;
        puVar12[3] = iVar4;
        __android_log_print(3,DAT_0009ada4 + 0x9ad7c,DAT_0009ada8 + 0x9ad72,DAT_0009adac + 0x9ad7e);
      }
    }
  }
  else {
    pthread_cond_signal((pthread_cond_t *)(this + 0x10));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (**(int **)(DAT_0009adb0 + 0x9acb4) != puVar12[0xc]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


