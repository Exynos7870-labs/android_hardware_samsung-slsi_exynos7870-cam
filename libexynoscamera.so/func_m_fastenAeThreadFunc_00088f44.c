/* Function: m_fastenAeThreadFunc   @   00088f44 */
/* Signature: undefined __thiscall m_fastenAeThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_fastenAeThreadFunc() */

void __thiscall android::ExynosCamera::m_fastenAeThreadFunc(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ExynosCamera *pEVar4;
  ExynosCamera *pEVar5;
  char *pcVar6;
  undefined4 uVar7;
  timeval local_30;
  timeval tStack_28;
  ExynosCamera *local_20;
  int local_1c;
  
  pEVar4 = this + 0x78;
  local_1c = **(int **)(DAT_000890f4 + 0x88f58);
  pcVar6 = "m_fastenAeThreadFunc";
  uVar7 = 0x111b;
  pEVar5 = pEVar4;
  __android_log_print(4,DAT_00089110 + 0x88f62,DAT_00089114 + 0x88f64,*(undefined4 *)(this + 0x68),
                      pEVar4,"m_fastenAeThreadFunc",0x111b);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_28.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30.tv_sec = 0;
  local_20 = (ExynosCamera *)0x890f8;
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  *(undefined4 *)(this + 0xb54) = 0;
  ExynosCameraFrameManager::start(*(ExynosCameraFrameManager **)(this + 0x348));
  ExynosCamera1Parameters::updateTpuParameters(*(ExynosCamera1Parameters **)(this + 0x2c));
  m_setupFrameFactory(this);
  iVar1 = (**(code **)(**(int **)(this + 0x30) + 0x18))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(this + 0x30) + 8))(*(int **)(this + 0x30),1);
    if (-1 < iVar1) {
      pcVar6 = "m_fastenAeThreadFunc";
      pEVar5 = pEVar4;
      __android_log_print(3,DAT_0008911c + 0x88fdc,DAT_00089120 + 0x88fe2,
                          *(undefined4 *)(this + 0x68),pEVar4,"m_fastenAeThreadFunc");
      goto LAB_00088fe4;
    }
    pcVar6 = "m_fastenAeThreadFunc";
    uVar7 = 0x1157;
    __android_log_print(6,DAT_00089124 + 0x89050,DAT_00089128 + 0x89052,*(undefined4 *)(this + 0x68)
                        ,pEVar4,"m_fastenAeThreadFunc",0x1157);
LAB_00089058:
    *(int *)(this + 0xb54) = iVar1;
  }
  else {
LAB_00088fe4:
    iVar1 = ExynosCamera1Parameters::getUseFastenAeStable
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if ((((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar1 == 0)) &&
        (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))(), iVar1 == 0)) &&
       (this[0xaec] != (ExynosCamera)0x0)) {
      iVar1 = m_fastenAeStable(this);
      if (iVar1 < 0) {
        pcVar6 = "m_fastenAeThreadFunc";
        uVar7 = 0x116b;
        __android_log_print(6,DAT_0008912c + 0x890e8,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_fastenAeStable() failed",
                            *(undefined4 *)(this + 0x68),pEVar4,"m_fastenAeThreadFunc",0x116b);
        iVar1 = -0x26;
        goto LAB_00089058;
      }
      iVar3 = 0;
      ExynosCamera1Parameters::setUseFastenAeStable
                (*(ExynosCamera1Parameters **)(this + 0x2c),false);
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
      iVar3 = 8;
      if (iVar1 != 0) {
        iVar3 = 10;
      }
    }
    ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),iVar3);
    pEVar4 = pEVar5;
  }
  iVar1 = *(int *)(DAT_00089168 + 0x89064) + 8;
  gettimeofday(&tStack_28,(__timezone_ptr_t)0x0);
  if (local_20 == (ExynosCamera *)0x0) {
    iVar3 = DAT_00089174 + 0x890b6;
    iVar2 = DAT_00089178 + 0x890b8;
  }
  else {
    iVar3 = DAT_0008916c + 0x890ac;
    iVar2 = DAT_00089170 + 0x890ae;
    pEVar4 = local_20;
  }
  __android_log_print(3,iVar3,iVar2,
                      (tStack_28.tv_sec - local_30.tv_sec) * 1000 +
                      (tStack_28.tv_usec / 1000 - local_30.tv_usec / 1000),pEVar4,pcVar6,uVar7,iVar1
                     );
  iVar1 = **(int **)(DAT_0008917c + 0x890c4) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


