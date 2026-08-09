/* Function: m_setVisionBuffers   @   000b08a8 */
/* Signature: undefined __thiscall m_setVisionBuffers(ExynosCamera * this) */

/* android::ExynosCamera::m_setVisionBuffers() */

void __thiscall android::ExynosCamera::m_setVisionBuffers(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCamera *pEVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  timeval local_70;
  timeval tStack_68;
  ExynosCamera *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 local_38;
  int local_34;
  
  uVar2 = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = **(int **)(DAT_000b0a08 + 0xb08c2);
  local_70.tv_sec = 0;
  local_60 = (ExynosCamera *)0xb0a10;
  local_70.tv_usec = iVar1;
  tStack_68.tv_sec = iVar3;
  tStack_68.tv_usec = iVar5;
  gettimeofday(&local_70,(__timezone_ptr_t)0x0);
  pEVar4 = this + 0x78;
  __android_log_print(4,DAT_000b0a24 + 0xb0908,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):alloc buffer - scenario: %d",
                      *(undefined4 *)(this + 0x68),pEVar4,"m_setVisionBuffers",0x1111,
                      *(undefined4 *)(this + 0x70));
  local_38 = 0;
  local_5c = 0xe100;
  local_58 = uVar2;
  iStack_54 = iVar1;
  iStack_50 = iVar3;
  iStack_4c = iVar5;
  local_48 = uVar2;
  iStack_44 = iVar1;
  iStack_40 = iVar3;
  iStack_3c = iVar5;
  iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x314),2,&local_5c,&local_48,5,5,0,1,1);
  if (iVar1 < 0) {
    pcVar6 = "m_setVisionBuffers";
    uVar7 = 0x1141;
    uVar2 = 5;
    __android_log_print(6,DAT_000b0a6c + 0xb097c,DAT_000b0a70 + 0xb097e,*(undefined4 *)(this + 0x68)
                        ,pEVar4,"m_setVisionBuffers",0x1141,5);
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x70);
    pcVar6 = "m_setVisionBuffers";
    uVar7 = 0x1147;
    __android_log_print(4,DAT_000b0a64 + 0xb0966,DAT_000b0a68 + 0xb095c,*(undefined4 *)(this + 0x68)
                        ,pEVar4,"m_setVisionBuffers",0x1147,uVar2);
  }
  gettimeofday(&tStack_68,(__timezone_ptr_t)0x0);
  if (local_60 == (ExynosCamera *)0x0) {
    iVar1 = DAT_000b0a80 + 0xb09e0;
    iVar3 = DAT_000b0a84 + 0xb09e2;
  }
  else {
    iVar1 = DAT_000b0a78 + 0xb09d6;
    iVar3 = DAT_000b0a7c + 0xb09d8;
    pEVar4 = local_60;
  }
  __android_log_print(3,iVar1,iVar3,
                      (tStack_68.tv_sec - local_70.tv_sec) * 1000 +
                      (tStack_68.tv_usec / 1000 - local_70.tv_usec / 1000),pEVar4,pcVar6,uVar7,uVar2
                     );
  iVar1 = **(int **)(DAT_000b0a88 + 0xb09ee) - local_34;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


