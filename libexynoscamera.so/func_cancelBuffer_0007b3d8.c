/* Function: cancelBuffer   @   0007b3d8 */
/* Signature: undefined __thiscall cancelBuffer(GrallocExynosCameraBufferManager * this, int param_1, bool param_2) */

/* android::GrallocExynosCameraBufferManager::cancelBuffer(int, bool) */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::cancelBuffer
          (GrallocExynosCameraBufferManager *this,int param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  pthread_mutex_t *__mutex;
  int *piVar8;
  undefined4 uVar9;
  
  __mutex = (pthread_mutex_t *)(this + 0x1c);
  pthread_mutex_lock(__mutex);
  if ((param_1 < 0) || (*(int *)(this + 0xc) + *(int *)(this + 0xfc4) <= param_1)) {
    uVar2 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0x93f;
    iVar1 = DAT_0007b5a0 + 0x7b470;
    iVar5 = DAT_0007b5a4 + 0x7b478;
    iVar6 = DAT_0007b5a8 + 0x7b47a;
LAB_0007b47a:
    __android_log_print(6,iVar5,iVar6,uVar2,this + 0xeb0,iVar1,uVar7,param_1);
    uVar2 = 0xffffffda;
    goto LAB_0007b4ae;
  }
  if (this[param_1 + 0x1188] == (GrallocExynosCameraBufferManager)0x0) {
    uVar7 = *(undefined4 *)(this + 0xfb0);
    uVar9 = 0x945;
    iVar1 = DAT_0007b594 + 0x7b49c;
    iVar5 = DAT_0007b598 + 0x7b4a6;
    iVar6 = DAT_0007b59c + 0x7b4a8;
    uVar2 = 3;
LAB_0007b4a8:
    __android_log_print(uVar2,iVar5,iVar6,uVar7,this + 0xeb0,iVar1,uVar9,param_1);
  }
  else {
    iVar1 = m_cancelReuseBuffer(this,param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = ExynosCameraGrallocAllocator::cancelBuffer
                        (*(ExynosCameraGrallocAllocator **)(this + 0x1104),
                         *(native_handle ***)(this + param_1 * 4 + 0x1108),(Mutex *)&__mutex->__data
                        );
      if (iVar1 != 0) {
        uVar7 = *(undefined4 *)(this + 0xfb0);
        uVar9 = 0x951;
        iVar1 = DAT_0007b570 + 0x7b44c;
        iVar5 = DAT_0007b574 + 0x7b456;
        iVar6 = DAT_0007b578 + 0x7b458;
        uVar2 = 6;
        goto LAB_0007b4a8;
      }
      *(int *)(this + 0x11a8) = *(int *)(this + 0x11a8) + -1;
      *(undefined4 *)(this + param_1 * 4 + 0x1108) = 0;
      this[param_1 + 0x1188] = (GrallocExynosCameraBufferManager)0x0;
      iVar1 = ExynosCameraBufferManager::updateStatus
                        ((ExynosCameraBufferManager *)this,param_1,0,0,0);
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(this + 0xfb0);
        uVar7 = 0x95e;
        iVar1 = DAT_0007b57c + 0x7b4fa;
        iVar5 = DAT_0007b580 + 0x7b504;
        iVar6 = DAT_0007b584 + 0x7b506;
        goto LAB_0007b47a;
      }
      pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
      piVar8 = *(int **)(this + 0xfb8);
      piVar3 = piVar8;
      do {
        piVar3 = (int *)piVar3[2];
        if (piVar3 == piVar8) {
          puVar4 = operator_new(0xc);
          uVar2 = *(undefined4 *)(this + param_1 * 0x74 + 0x30);
          puVar4[2] = piVar8;
          *puVar4 = uVar2;
          puVar4[1] = piVar8[1];
          *(undefined4 **)(piVar8[1] + 8) = puVar4;
          piVar8[1] = (int)puVar4;
          goto LAB_0007b566;
        }
      } while (*piVar3 != param_1);
      __android_log_print(4,DAT_0007b58c + 0x7b542,DAT_0007b590 + 0x7b544,
                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_0007b588 + 0x7b538,0x96d,
                          param_1);
LAB_0007b566:
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
    }
  }
  uVar2 = 0;
LAB_0007b4ae:
  pthread_mutex_unlock(__mutex);
  return uVar2;
}


