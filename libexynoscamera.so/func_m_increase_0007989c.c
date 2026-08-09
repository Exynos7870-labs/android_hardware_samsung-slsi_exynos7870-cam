/* Function: m_increase   @   0007989c */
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
  
  pIVar9 = (InternalExynosCameraBufferManager *)(DAT_00079b38 + 0x798b4);
  pIVar10 = this + 0xeb0;
  local_24 = **(int **)(DAT_00079b34 + 0x798ae);
  __android_log_print(3,DAT_00079b3c + 0x798bc,DAT_00079b40 + 0x798c0,*(undefined4 *)(this + 0xfb0),
                      pIVar10,pIVar9,0x601);
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38.tv_sec = 0;
  iVar3 = *(int *)(DAT_00079b44 + 0x798e2) + 8;
  local_28 = pIVar9;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar4 = *(int *)(this + 0x10);
  iVar1 = *(int *)(this + 0x14);
  if (iVar4 < iVar1) {
    if (iVar1 < iVar4 + param_1) {
      __android_log_print(4,DAT_00079b58 + 0x79932,DAT_00079b5c + 0x79934,
                          *(undefined4 *)(this + 0xfb0),pIVar10,DAT_00079b54 + 0x7992c,0x613,param_1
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
              __android_log_print(6,DAT_00079b88 + 0x79a16,DAT_00079b8c + 0x79a18,
                                  *(undefined4 *)(this + 0xfb0),pIVar10,DAT_00079b84 + 0x79a10,0x61c
                                  ,0);
              goto LAB_00079a66;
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
        __android_log_print(3,DAT_00079b7c + 0x79b28,DAT_00079b80 + 0x79b2a,
                            *(undefined4 *)(this + 0xfb0),pIVar10,DAT_00079b78 + 0x79b22,0x636,
                            *(int *)(this + 0xfc4) + *(int *)(this + 0x10),param_1);
        goto LAB_00079a66;
      }
      uVar8 = *(undefined4 *)(this + 0xfb0);
      uVar11 = 0x62f;
      iVar1 = DAT_00079b6c + 0x79a56;
      iVar3 = DAT_00079b70 + 0x79a5c;
      iVar4 = DAT_00079b74 + 0x79a5e;
    }
    else {
      uVar8 = *(undefined4 *)(this + 0xfb0);
      iVar3 = DAT_00079b64 + 0x799c6;
      uVar11 = 0x628;
      iVar4 = DAT_00079b68 + 0x799ca;
      iVar1 = DAT_00079b60 + 0x799ce;
    }
    uVar2 = 6;
  }
  else {
    uVar8 = *(undefined4 *)(this + 0xfb0);
    uVar11 = 0x60a;
    iVar1 = DAT_00079b48 + 0x799ee;
    iVar3 = DAT_00079b4c + 0x799f4;
    iVar4 = DAT_00079b50 + 0x799f6;
    uVar2 = 3;
  }
  __android_log_print(uVar2,iVar3,iVar4,uVar8,pIVar10,iVar1,uVar11);
LAB_00079a66:
  uVar2 = 0x63a;
  iVar1 = DAT_00079b90 + 0x79a7a;
  __android_log_print(3,DAT_00079b94 + 0x79a80,DAT_00079b98 + 0x79a82,*(undefined4 *)(this + 0xfb0),
                      pIVar10,iVar1,0x63a);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  if (local_28 == (InternalExynosCameraBufferManager *)0x0) {
    iVar3 = DAT_00079ba8 + 0x79ae0;
    iVar4 = DAT_00079bac + 0x79ae2;
  }
  else {
    iVar3 = DAT_00079ba0 + 0x79ad6;
    iVar4 = DAT_00079ba4 + 0x79ad8;
    pIVar10 = local_28;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      (tStack_30.tv_usec / 1000 - local_38.tv_usec / 1000),pIVar10,iVar1,uVar2);
  iVar1 = **(int **)(DAT_00079bb0 + 0x79aee) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


