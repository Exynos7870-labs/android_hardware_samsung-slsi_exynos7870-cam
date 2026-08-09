/* Function: m_deinitFrameFactory   @   00094500 */
/* Signature: undefined __thiscall m_deinitFrameFactory(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_deinitFrameFactory() */

void __thiscall android::ExynosCamera3::m_deinitFrameFactory(ExynosCamera3 *this)

{
  ExynosCamera3 *pEVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ExynosCamera3 *pEVar7;
  char *pcVar8;
  undefined4 uVar9;
  timeval local_3c;
  timeval tStack_34;
  ExynosCamera3 *local_2c;
  int local_28;
  
  pEVar7 = this + 0x8c;
  local_28 = **(int **)(DAT_000946b4 + 0x94512);
  __android_log_print(4,DAT_000946d0 + 0x9451c,DAT_000946d4 + 0x9451e,*(undefined4 *)(this + 0x88),
                      pEVar7,"m_deinitFrameFactory",0xef8);
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c.tv_sec = 0;
  local_2c = (ExynosCamera3 *)0x946b8;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar4 = 6;
  iVar6 = 0;
  do {
    pEVar1 = this + iVar6 * 4 + 0x14;
    piVar5 = *(int **)pEVar1;
    if (piVar5 != (int *)0x0) {
      iVar2 = iVar4;
      if (iVar6 < 9) {
        do {
          if (piVar5 == *(int **)(this + iVar2 * 4)) {
            __android_log_print(3,DAT_0009473c + 0x945a2,DAT_00094740 + 0x94594,
                                *(undefined4 *)(this + 0x88),pEVar7,"m_deinitFrameFactory",0xf05,
                                iVar6,iVar2 + -5,iVar2 + -5);
            *(undefined4 *)(this + iVar2 * 4) = 0;
          }
          iVar3 = iVar2 + -6;
          iVar2 = iVar2 + 1;
        } while (iVar3 < 8);
        piVar5 = *(int **)pEVar1;
      }
      iVar2 = (**(code **)(*piVar5 + 0x14))(piVar5);
      if (iVar2 < 0) {
        __android_log_print(6,DAT_00094744 + 0x945dc,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_frameFactory[%d] destroy fail",
                            *(undefined4 *)(this + 0x88),pEVar7,"m_deinitFrameFactory",0xf0c,iVar6);
      }
      if (*(int **)pEVar1 != (int *)0x0) {
        (**(code **)(**(int **)pEVar1 + 4))();
        *(undefined4 *)pEVar1 = 0;
      }
      __android_log_print(3,DAT_00094748 + 0x94602,DAT_0009474c + 0x94608,
                          *(undefined4 *)(this + 0x88),pEVar7,"m_deinitFrameFactory",0xf10,iVar6);
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 1;
  } while (iVar6 != 10);
  pcVar8 = "m_deinitFrameFactory";
  uVar9 = 0xf14;
  __android_log_print(4,DAT_0009471c + 0x9462c,DAT_00094720 + 0x94632,*(undefined4 *)(this + 0x88),
                      pEVar7,"m_deinitFrameFactory",0xf14);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  if (local_2c == (ExynosCamera3 *)0x0) {
    iVar4 = DAT_00094730 + 0x94692;
    iVar6 = DAT_00094734 + 0x94694;
  }
  else {
    iVar4 = DAT_00094728 + 0x94688;
    iVar6 = DAT_0009472c + 0x9468a;
    pEVar7 = local_2c;
  }
  __android_log_print(3,iVar4,iVar6,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pEVar7,pcVar8,uVar9);
  iVar4 = **(int **)(DAT_00094738 + 0x946a0) - local_28;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


