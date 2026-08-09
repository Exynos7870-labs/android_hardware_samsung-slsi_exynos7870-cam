/* Function: m_mainThreadFunc   @   000917f0 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_mainThreadFunc() */

void __thiscall android::ExynosCamera3::m_mainThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000918ac + 0x917fe);
  local_10 = 0;
  iVar1 = ExynosCameraList<unsigned_int>::waitAndPopProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x25c),&local_10);
  if (iVar1 < 0) {
    if (iVar1 == -0x6e) {
      uVar5 = 0x871;
      iVar4 = DAT_00091900 + 0x91860;
      iVar1 = DAT_000918f8 + 0x91862;
      uVar2 = 5;
      iVar3 = DAT_000918fc + 0x9186c;
    }
    else {
      uVar5 = 0x873;
      iVar1 = DAT_000918ec + 0x91884;
      iVar4 = DAT_000918f4 + 0x9188a;
      uVar2 = 6;
      iVar3 = DAT_000918f0 + 0x91890;
    }
    __android_log_print(uVar2,iVar3,iVar4,*(undefined4 *)(this + 0x88),this + 0x8c,iVar1,uVar5);
  }
  else if (this[0x1b1] == (ExynosCamera3)0x0) {
    m_createFrameFunc(this);
  }
  else {
    __android_log_print(4,DAT_000918b4 + 0x91838,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):wait configure stream",
                        *(undefined4 *)(this + 0x88),this + 0x8c,DAT_000918b0 + 0x9182e,0x878);
    usleep(1);
  }
  iVar1 = **(int **)(DAT_00091904 + 0x9189a) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


