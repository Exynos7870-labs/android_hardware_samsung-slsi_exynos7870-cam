/* Function: m_decrease   @   00077a00 */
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
  local_24 = **(int **)(DAT_00077bdc + 0x77a14);
  __android_log_print(3,DAT_00077bec + 0x77a1e,DAT_00077bf0 + 0x77a20,*(undefined4 *)(this + 0xfb0),
                      pIVar6,"m_decrease",0x641);
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38.tv_sec = 0;
  local_28 = (InternalExynosCameraBufferManager *)0x77be0;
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
          if (piVar4 == *(int **)(this + 0xfb8)) goto LAB_00077bac;
        } while (*(int *)(this + 0xfc4) + iVar7 != *piVar4);
        iVar7 = piVar4[1];
        iVar1 = piVar4[2];
        *(int *)(iVar7 + 8) = iVar1;
        *(int *)(iVar1 + 4) = iVar7;
        operator_delete(piVar4);
LAB_00077bac:
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
        iVar7 = DAT_00077c14;
        iVar1 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar1 + -1;
        __android_log_print(3,DAT_00077c10 + 0x77bd4,iVar7 + 0x77bc6,*(undefined4 *)(this + 0xfb0),
                            pIVar6,"m_decrease",0x66c,iVar1 + -1);
        goto LAB_00077aba;
      }
      uVar2 = 0x65b;
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_00077c08 + 0x77b78;
      iVar1 = DAT_00077c0c + 0x77b7e;
    }
    else {
      uVar2 = 0x654;
      uVar5 = *(undefined4 *)(this + 0xfb0);
      iVar7 = DAT_00077c00 + 0x77a88;
      iVar1 = DAT_00077c04 + 0x77a8a;
    }
    uVar3 = 6;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xfb0);
    uVar2 = 0x64d;
    iVar7 = DAT_00077bf8 + 0x77ab0;
    iVar1 = DAT_00077bfc + 0x77ab2;
    uVar3 = 3;
  }
  __android_log_print(uVar3,iVar7,iVar1,uVar5,pIVar6,"m_decrease",uVar2);
LAB_00077aba:
  pcVar8 = "m_decrease";
  uVar2 = 0x670;
  __android_log_print(3,DAT_00077c18 + 0x77aca,DAT_00077c1c + 0x77ad0,*(undefined4 *)(this + 0xfb0),
                      pIVar6,"m_decrease",0x670);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  if (local_28 == (InternalExynosCameraBufferManager *)0x0) {
    iVar7 = DAT_00077c2c + 0x77b30;
    iVar1 = DAT_00077c30 + 0x77b32;
  }
  else {
    iVar7 = DAT_00077c24 + 0x77b26;
    iVar1 = DAT_00077c28 + 0x77b28;
    pIVar6 = local_28;
  }
  __android_log_print(3,iVar7,iVar1,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      (tStack_30.tv_usec / 1000 - local_38.tv_usec / 1000),pIVar6,pcVar8,uVar2);
  iVar7 = **(int **)(DAT_00077c34 + 0x77b3e) - local_24;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


