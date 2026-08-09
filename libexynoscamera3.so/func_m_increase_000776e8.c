/* Function: m_increase   @   000776e8 */
/* Signature: undefined __thiscall m_increase(InternalExynosCameraBufferManager * this, int param_1) */

/* android::InternalExynosCameraBufferManager::m_increase(int) */

void __thiscall
android::InternalExynosCameraBufferManager::m_increase
          (InternalExynosCameraBufferManager *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  InternalExynosCameraBufferManager *pIVar9;
  InternalExynosCameraBufferManager *pIVar10;
  undefined4 uVar11;
  timeval local_38;
  timeval tStack_30;
  InternalExynosCameraBufferManager *local_28;
  int local_24;
  
  pIVar9 = (InternalExynosCameraBufferManager *)(DAT_00077984 + 0x77700);
  pIVar10 = this + 0xeb0;
  local_24 = **(int **)(DAT_00077980 + 0x776fa);
  __android_log_print(3,DAT_00077988 + 0x77708,DAT_0007798c + 0x7770c,*(undefined4 *)(this + 0xfb0),
                      pIVar10,pIVar9,0x601);
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38.tv_sec = 0;
  iVar3 = *(int *)(DAT_00077990 + 0x7772e) + 8;
  local_28 = pIVar9;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar4 = *(int *)(this + 0x10);
  iVar1 = *(int *)(this + 0x14);
  if (iVar4 < iVar1) {
    if (iVar1 < iVar4 + param_1) {
      __android_log_print(4,DAT_000779a4 + 0x7777e,DAT_000779a8 + 0x77780,
                          *(undefined4 *)(this + 0xfb0),pIVar10,DAT_000779a0 + 0x77778,0x613,param_1
                          ,iVar1 - iVar4,*(undefined4 *)(this + 0xc),iVar1,iVar4,param_1,iVar3);
      iVar4 = *(int *)(this + 0x10);
      param_1 = *(int *)(this + 0x14) - iVar4;
    }
    iVar3 = *(int *)(this + 0xfc4);
    iVar1 = iVar3 + iVar4;
    if (iVar1 < iVar4 + param_1 + iVar3) {
      iVar7 = iVar1 * 0x74 + 100;
      do {
        iVar3 = *(int *)(this + 0x34);
        if (0 < iVar3) {
          iVar4 = 0;
          iVar6 = iVar7;
          do {
            if (*(int *)(this + iVar4 * 4 + 0x50) == 0) {
              __android_log_print(6,DAT_000779d4 + 0x77862,DAT_000779d8 + 0x77864,
                                  *(undefined4 *)(this + 0xfb0),pIVar10,DAT_000779d0 + 0x7785c,0x61c
                                  ,0);
              goto LAB_000778b2;
            }
            iVar5 = iVar4 + 1;
            *(int *)(this + iVar6 + -0x14) = *(int *)(this + iVar4 * 4 + 0x50);
            *(undefined4 *)(this + iVar6) = *(undefined4 *)(this + iVar4 * 4 + 100);
            iVar6 = iVar6 + 4;
            iVar3 = *(int *)(this + 0x34);
            iVar4 = iVar5;
          } while (iVar5 < iVar3);
        }
        iVar6 = iVar1 + 1;
        iVar7 = iVar7 + 0x74;
        *(int *)(this + iVar1 * 0x74 + 0x34) = iVar3;
        *(undefined4 *)(this + iVar1 * 0x74 + 0x98) = *(undefined4 *)(this + 0x98);
        iVar4 = *(int *)(this + 0x10);
        iVar3 = *(int *)(this + 0xfc4);
        iVar1 = iVar6;
      } while (iVar6 < iVar4 + param_1 + iVar3);
    }
    iVar1 = (**(code **)(*(int *)this + 0x44))(this,iVar4 + iVar3,iVar4 + iVar3 + param_1);
    if (iVar1 == 0) {
      if ((this[0x21] == (InternalExynosCameraBufferManager)0x0) ||
         (iVar1 = ExynosCameraBufferManager::m_defaultAlloc
                            ((ExynosCameraBufferManager *)this,
                             *(int *)(this + 0xfc4) + *(int *)(this + 0x10),
                             *(int *)(this + 0xfc4) + *(int *)(this + 0x10) + param_1,true),
         iVar1 == 0)) {
        __android_log_print(3,DAT_000779c8 + 0x77974,DAT_000779cc + 0x77976,
                            *(undefined4 *)(this + 0xfb0),pIVar10,DAT_000779c4 + 0x7796e,0x636,
                            *(int *)(this + 0xfc4) + *(int *)(this + 0x10),param_1);
        goto LAB_000778b2;
      }
      uVar8 = *(undefined4 *)(this + 0xfb0);
      uVar11 = 0x62f;
      iVar1 = DAT_000779b8 + 0x778a2;
      iVar3 = DAT_000779bc + 0x778a8;
      iVar4 = DAT_000779c0 + 0x778aa;
    }
    else {
      uVar8 = *(undefined4 *)(this + 0xfb0);
      iVar3 = DAT_000779b0 + 0x77812;
      uVar11 = 0x628;
      iVar4 = DAT_000779b4 + 0x77816;
      iVar1 = DAT_000779ac + 0x7781a;
    }
    uVar2 = 6;
  }
  else {
    uVar8 = *(undefined4 *)(this + 0xfb0);
    uVar11 = 0x60a;
    iVar1 = DAT_00077994 + 0x7783a;
    iVar3 = DAT_00077998 + 0x77840;
    iVar4 = DAT_0007799c + 0x77842;
    uVar2 = 3;
  }
  __android_log_print(uVar2,iVar3,iVar4,uVar8,pIVar10,iVar1,uVar11);
LAB_000778b2:
  uVar2 = 0x63a;
  iVar1 = DAT_000779dc + 0x778c6;
  __android_log_print(3,DAT_000779e0 + 0x778cc,DAT_000779e4 + 0x778ce,*(undefined4 *)(this + 0xfb0),
                      pIVar10,iVar1,0x63a);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  if (local_28 == (InternalExynosCameraBufferManager *)0x0) {
    iVar3 = DAT_000779f4 + 0x7792c;
    iVar4 = DAT_000779f8 + 0x7792e;
  }
  else {
    iVar3 = DAT_000779ec + 0x77922;
    iVar4 = DAT_000779f0 + 0x77924;
    pIVar10 = local_28;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      (tStack_30.tv_usec / 1000 - local_38.tv_usec / 1000),pIVar10,iVar1,uVar2);
  iVar1 = **(int **)(DAT_000779fc + 0x7793a) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


