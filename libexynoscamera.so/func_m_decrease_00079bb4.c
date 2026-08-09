/* Function: m_decrease   @   00079bb4 */
/* Signature: undefined __thiscall m_decrease(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::m_decrease() */

void __thiscall
android::InternalExynosCameraBufferManager::m_decrease(InternalExynosCameraBufferManager *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  InternalExynosCameraBufferManager *pIVar6;
  int iVar7;
  char *pcVar8;
  timeval local_38;
  timeval tStack_30;
  InternalExynosCameraBufferManager *local_28;
  int local_24;
  
  pIVar6 = this + 0xeb0;
  local_24 = **(int **)(DAT_00079d90 + 0x79bc8);
  __android_log_print(3,DAT_00079da0 + 0x79bd2,DAT_00079da4 + 0x79bd4,*(undefined4 *)(this + 0xfb0),
                      pIVar6,"m_decrease",0x641);
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38.tv_sec = 0;
  local_28 = (InternalExynosCameraBufferManager *)0x79d94;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar7 = *(int *)(this + 0x10);
  if (*(int *)(this + 0xc) < iVar7) {
    iVar1 = (**(code **)(*(int *)this + 0x48))
                      (this,*(int *)(this + 0xfc4) + iVar7 + -1,*(int *)(this + 0xfc4) + iVar7);
    if (iVar1 == 0) {
      if ((this[0x21] == (InternalExynosCameraBufferManager)0x0) ||
         (iVar1 = ExynosCameraBufferManager::m_defaultFree
                            ((ExynosCameraBufferManager *)this,*(int *)(this + 0xfc4) + iVar7 + -1,
                             *(int *)(this + 0xfc4) + iVar7,true), iVar1 == 0)) {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
        piVar4 = *(int **)(this + 0xfb8);
        do {
          piVar4 = (int *)piVar4[2];
          if (piVar4 == *(int **)(this + 0xfb8)) goto LAB_00079d60;
        } while (*(int *)(this + 0xfc4) + iVar7 != *piVar4);
        iVar7 = piVar4[1];
        iVar1 = piVar4[2];
        *(int *)(iVar7 + 8) = iVar1;
        *(int *)(iVar1 + 4) = iVar7;
        operator_delete(piVar4);
LAB_00079d60:
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
        iVar7 = DAT_00079dc8;
        iVar1 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar1 + -1;
        __android_log_print(3,DAT_00079dc4 + 0x79d88,iVar7 + 0x79d7a,*(undefined4 *)(this + 0xfb0),
                            pIVar6,"m_decrease",0x66c,iVar1 + -1);
        goto LAB_00079c6e;
      }
      uVar2 = 0x65b;
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_00079dbc + 0x79d2c;
      iVar1 = DAT_00079dc0 + 0x79d32;
    }
    else {
      uVar2 = 0x654;
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_00079db4 + 0x79c3c;
      iVar1 = DAT_00079db8 + 0x79c3e;
    }
    uVar3 = 6;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xfb0);
    uVar2 = 0x64d;
    iVar7 = DAT_00079dac + 0x79c64;
    iVar1 = DAT_00079db0 + 0x79c66;
    uVar3 = 3;
  }
  __android_log_print(uVar3,iVar7,iVar1,uVar5,pIVar6,"m_decrease",uVar2);
LAB_00079c6e:
  pcVar8 = "m_decrease";
  uVar2 = 0x670;
  __android_log_print(3,DAT_00079dcc + 0x79c7e,DAT_00079dd0 + 0x79c84,*(undefined4 *)(this + 0xfb0),
                      pIVar6,"m_decrease",0x670);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  if (local_28 == (InternalExynosCameraBufferManager *)0x0) {
    iVar7 = DAT_00079de0 + 0x79ce4;
    iVar1 = DAT_00079de4 + 0x79ce6;
  }
  else {
    iVar7 = DAT_00079dd8 + 0x79cda;
    iVar1 = DAT_00079ddc + 0x79cdc;
    pIVar6 = local_28;
  }
  __android_log_print(3,iVar7,iVar1,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      (tStack_30.tv_usec / 1000 - local_38.tv_usec / 1000),pIVar6,pcVar8,uVar2);
  iVar7 = **(int **)(DAT_00079de8 + 0x79cf2) - local_24;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


