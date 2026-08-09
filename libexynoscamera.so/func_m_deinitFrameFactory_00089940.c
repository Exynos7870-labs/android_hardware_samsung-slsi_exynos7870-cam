/* Function: m_deinitFrameFactory   @   00089940 */
/* Signature: undefined __thiscall m_deinitFrameFactory(ExynosCamera * this) */

/* android::ExynosCamera::m_deinitFrameFactory() */

void __thiscall android::ExynosCamera::m_deinitFrameFactory(ExynosCamera *this)

{
  ExynosCamera *pEVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ExynosCamera *pEVar8;
  char *pcVar9;
  undefined4 uVar10;
  timeval *__tv;
  uint uVar11;
  timeval local_3c;
  timeval tStack_34;
  ExynosCamera *local_2c;
  int local_28;
  
  pEVar8 = this + 0x78;
  local_28 = **(int **)(DAT_00089b04 + 0x89952);
  __android_log_print(4,DAT_00089b20 + 0x8995c,DAT_00089b24 + 0x8995e,*(undefined4 *)(this + 0x68),
                      pEVar8,"m_deinitFrameFactory",0x2a0);
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c.tv_sec = 0;
  iVar3 = *(int *)(DAT_00089b28 + 0x89980) + 8;
  local_2c = (ExynosCamera *)0x89b08;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  __tv = &tStack_34;
  iVar5 = 2;
  iVar7 = 0;
  uVar11 = 0;
  do {
    pEVar1 = this + iVar7 * 4 + 4;
    piVar6 = *(int **)pEVar1;
    if (piVar6 != (int *)0x0) {
      iVar2 = iVar5;
      if (iVar7 < 9) {
        do {
          if (piVar6 == *(int **)(this + iVar2 * 4)) {
            __android_log_print(3,DAT_00089b8c + 0x899e0,DAT_00089b90 + 0x899d2,
                                *(undefined4 *)(this + 0x68),pEVar8,"m_deinitFrameFactory",0x2ae,
                                iVar7,iVar2 + -1,iVar2 + -1,__tv,uVar11,iVar3);
            *(undefined4 *)(this + iVar2 * 4) = 0;
          }
          iVar4 = iVar2 + -2;
          iVar2 = iVar2 + 1;
        } while (iVar4 < 8);
        piVar6 = *(int **)pEVar1;
      }
      iVar2 = (**(code **)(*piVar6 + 0x18))(piVar6);
      if ((iVar2 != 0) && (uVar11 = (**(code **)(**(int **)pEVar1 + 0x14))(), 0x7fffffff < uVar11))
      {
        __android_log_print(6,DAT_00089b94 + 0x89a26,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_frameFactory[%d] destroy fail",
                            *(undefined4 *)(this + 0x68),pEVar8,"m_deinitFrameFactory",0x2b6,iVar7);
      }
      if (*(int **)pEVar1 != (int *)0x0) {
        (**(code **)(**(int **)pEVar1 + 4))();
        *(undefined4 *)pEVar1 = 0;
      }
      __android_log_print(3,DAT_00089b98 + 0x89a4a,DAT_00089b9c + 0x89a50,
                          *(undefined4 *)(this + 0x68),pEVar8,"m_deinitFrameFactory",699,iVar7);
    }
    iVar2 = DAT_00089b70;
    iVar7 = iVar7 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar7 != 10);
  iVar3 = DAT_00089b6c + 0x89a70;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  pcVar9 = "m_deinitFrameFactory";
  uVar10 = 0x2c4;
  __android_log_print(4,iVar3,iVar2 + 0x89a74,*(undefined4 *)(this + 0x68),pEVar8,
                      "m_deinitFrameFactory",0x2c4);
  gettimeofday(__tv,(__timezone_ptr_t)0x0);
  if (local_2c == (ExynosCamera *)0x0) {
    iVar3 = DAT_00089b80 + 0x89ae2;
    iVar5 = DAT_00089b84 + 0x89ae4;
  }
  else {
    iVar3 = DAT_00089b78 + 0x89ad8;
    iVar5 = DAT_00089b7c + 0x89ada;
    pEVar8 = local_2c;
  }
  __android_log_print(3,iVar3,iVar5,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pEVar8,pcVar9,uVar10);
  iVar3 = **(int **)(DAT_00089b88 + 0x89af0) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


