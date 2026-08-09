/* Function: m_prePictureThreadFunc   @   000876f0 */
/* Signature: undefined __thiscall m_prePictureThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_prePictureThreadFunc() */

void __thiscall android::ExynosCamera::m_prePictureThreadFunc(ExynosCamera *this)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  timeval local_38;
  timeval local_30;
  bool local_21;
  int local_20;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = **(int **)(DAT_000877ec + 0x87704);
  local_21 = true;
  local_38.tv_sec = 0;
  uVar3 = ExynosCamera1Parameters::getSeriesShotDuration(*(ExynosCamera1Parameters **)(this + 0x2c))
  ;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar4 == 1) {
    iVar4 = m_selectBayerFunc(this);
    bVar2 = true;
  }
  else {
    iVar4 = m_prePictureInternal(this,&local_21);
    bVar2 = false;
    if (local_21 != false) {
      bVar2 = true;
    }
  }
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  auVar7 = VectorSub(CONCAT44(local_30.tv_usec,local_30.tv_sec),
                     CONCAT44(local_38.tv_usec,local_38.tv_sec),4,0);
  lVar1 = (auVar7._0_8_ & 0xffffffff) * 1000000 + CONCAT44(auVar7._4_4_ * 1000000,auVar7._8_4_);
  uVar6 = (uint)lVar1;
  uVar5 = auVar7._12_4_ + (int)((ulonglong)lVar1 >> 0x20);
  if (((uVar3 != 0) && (iVar4 == 1 && bVar2)) &&
     (uVar5 <= (uint)((int)uVar3 >> 0x1f) && (uint)(uVar3 <= uVar6) <= uVar5 - ((int)uVar3 >> 0x1f))
     ) {
    __android_log_print(3,DAT_00087808 + 0x877c6,DAT_0008780c + 0x877c8,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_prePictureThreadFunc",0xbc8);
    usleep(uVar3 - uVar6);
  }
  iVar4 = **(int **)(DAT_00087810 + 0x877da) - local_20;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


