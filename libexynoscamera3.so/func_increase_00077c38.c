/* Function: increase   @   00077c38 */
/* Signature: undefined __thiscall increase(InternalExynosCameraBufferManager * this, int param_1) */

/* android::InternalExynosCameraBufferManager::increase(int) */

void __thiscall
android::InternalExynosCameraBufferManager::increase
          (InternalExynosCameraBufferManager *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  InternalExynosCameraBufferManager *pIVar6;
  int iVar7;
  InternalExynosCameraBufferManager *pIVar8;
  undefined4 uVar9;
  timeval local_3c;
  timeval tStack_34;
  InternalExynosCameraBufferManager *local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_00077de0 + 0x77c4a);
  pIVar6 = (InternalExynosCameraBufferManager *)(DAT_00077de8 + 0x77c5e);
  local_3c.tv_sec = 0;
  local_2c = pIVar6;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  uVar3 = *(undefined4 *)(this + 0x14);
  pIVar8 = this + 0xeb0;
  iVar4 = param_1;
  __android_log_print(4,DAT_00077dec + 0x77ca0,DAT_00077df0 + 0x77c9c,*(undefined4 *)(this + 0xfb0),
                      pIVar8,pIVar6,0x686,*(undefined4 *)(this + 0x10),uVar3,param_1);
  iVar1 = (**(code **)(*(int *)this + 0x4c))(this,param_1);
  if (iVar1 < 0) {
    iVar1 = *(int *)(this + 0x10);
    uVar3 = *(undefined4 *)(this + 0x14);
    uVar9 = 0x68c;
    iVar7 = DAT_00077e00 + 0x77d54;
    __android_log_print(6,DAT_00077e04 + 0x77d5a,DAT_00077e08 + 0x77d5c,
                        *(undefined4 *)(this + 0xfb0),pIVar8,iVar7,0x68c,iVar1,uVar3,param_1);
  }
  else {
    iVar1 = *(int *)(this + 0x10);
    iVar7 = *(int *)(this + 0xfc4) + iVar1;
    if (iVar7 < *(int *)(this + 0xfc4) + iVar1 + param_1) {
      do {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
        iVar1 = *(int *)(this + 0xfb8);
        piVar2 = operator_new(0xc);
        *piVar2 = iVar7;
        piVar2[2] = iVar1;
        piVar2[1] = *(int *)(iVar1 + 4);
        *(int **)(*(int *)(iVar1 + 4) + 8) = piVar2;
        *(int **)(iVar1 + 4) = piVar2;
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
        iVar1 = *(int *)(this + 0x10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(this + 0xfc4) + iVar1 + param_1);
    }
    *(int *)(this + 0x10) = iVar1 + param_1;
    ExynosCameraBufferManager::dumpBufferInfo((ExynosCameraBufferManager *)this);
    uVar9 = 0x697;
    iVar7 = DAT_00077df4 + 0x77d28;
    __android_log_print(4,DAT_00077df8 + 0x77d2e,DAT_00077dfc + 0x77d30,
                        *(undefined4 *)(this + 0xfb0),pIVar8,iVar7,0x697,param_1,uVar3,iVar4);
    iVar1 = param_1;
    param_1 = iVar4;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  if (local_2c == (InternalExynosCameraBufferManager *)0x0) {
    iVar4 = DAT_00077e18 + 0x77dc0;
    iVar5 = DAT_00077e1c + 0x77dc2;
  }
  else {
    iVar4 = DAT_00077e10 + 0x77db6;
    iVar5 = DAT_00077e14 + 0x77db8;
    pIVar8 = local_2c;
  }
  __android_log_print(3,iVar4,iVar5,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pIVar8,iVar7,uVar9,iVar1,
                      uVar3,param_1);
  iVar4 = **(int **)(DAT_00077e20 + 0x77dce) - local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


