/* Function: m_startReprocessingFrameFactory   @   000a0a50 */
/* Signature: undefined __thiscall m_startReprocessingFrameFactory(ExynosCamera3 * this, ExynosCamera3FrameFactory * param_1) */

/* android::ExynosCamera3::m_startReprocessingFrameFactory(android::ExynosCamera3FrameFactory*) */

void __thiscall
android::ExynosCamera3::m_startReprocessingFrameFactory
          (ExynosCamera3 *this,ExynosCamera3FrameFactory *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCamera3 *pEVar4;
  ExynosCamera3 *pEVar5;
  char *pcVar6;
  undefined4 uVar7;
  timeval local_34;
  timeval tStack_2c;
  ExynosCamera3 *local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_000a0b84 + 0xa0a62);
  local_34.tv_sec = 0;
  local_24 = (ExynosCamera3 *)0xa0b8c;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  pEVar4 = this + 0x8c;
  pcVar6 = "m_startReprocessingFrameFactory";
  uVar7 = 0x1f82;
  pEVar5 = pEVar4;
  __android_log_print(3,DAT_000a0bac + 0xa0aa2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):- IN -",
                      *(undefined4 *)(this + 0x88),pEVar4,"m_startReprocessingFrameFactory",0x1f82);
  iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  if (iVar1 < 0) {
    uVar7 = 0x1f86;
    uVar3 = *(undefined4 *)(this + 0x88);
    iVar1 = DAT_000a0be0 + 0xa0ae8;
    iVar2 = DAT_000a0be4 + 0xa0aea;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (-1 < iVar1) {
      this[0x1c9] = (ExynosCamera3)0x1;
      pEVar4 = pEVar5;
      goto LAB_000a0b0a;
    }
    uVar7 = 0x1f8d;
    uVar3 = *(undefined4 *)(this + 0x88);
    iVar1 = DAT_000a0bd8 + 0xa0afe;
    iVar2 = DAT_000a0bdc + 0xa0b04;
  }
  pcVar6 = "m_startReprocessingFrameFactory";
  __android_log_print(6,iVar1,iVar2,uVar3,pEVar4,"m_startReprocessingFrameFactory",uVar7);
LAB_000a0b0a:
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  if (local_24 == (ExynosCamera3 *)0x0) {
    iVar1 = DAT_000a0bf4 + 0xa0b64;
    iVar2 = DAT_000a0bf8 + 0xa0b66;
  }
  else {
    iVar1 = DAT_000a0bec + 0xa0b5a;
    iVar2 = DAT_000a0bf0 + 0xa0b5c;
    pEVar4 = local_24;
  }
  __android_log_print(3,iVar1,iVar2,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      (tStack_2c.tv_usec / 1000 - local_34.tv_usec / 1000),pEVar4,pcVar6,uVar7);
  iVar1 = **(int **)(DAT_000a0bfc + 0xa0b72) - local_20;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


