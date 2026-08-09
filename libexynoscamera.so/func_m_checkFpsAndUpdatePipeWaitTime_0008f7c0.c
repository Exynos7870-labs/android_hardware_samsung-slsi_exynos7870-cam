/* Function: m_checkFpsAndUpdatePipeWaitTime   @   0008f7c0 */
/* Signature: undefined __thiscall m_checkFpsAndUpdatePipeWaitTime(ExynosCamera * this) */

/* android::ExynosCamera::m_checkFpsAndUpdatePipeWaitTime() */

void __thiscall android::ExynosCamera::m_checkFpsAndUpdatePipeWaitTime(ExynosCamera *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0008f870 + 0x8f7d0);
  local_10 = 0;
  local_18 = 0;
  local_14 = 0;
  ExynosCamera1Parameters::getPreviewFpsRange
            (*(ExynosCamera1Parameters **)(this + 0x2c),&local_10,&local_14);
  uVar2 = *(uint *)(this + 0xaf8);
  if (*(uint *)(this + 0xaf8) != local_10) {
    __android_log_print(3,DAT_0008f894 + 0x8f810,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):(%d)(%d)",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_checkFpsAndUpdatePipeWaitTime",
                        0x1331,local_10,local_14);
    iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x108))
                      (*(int **)(this + 0x2c),*(undefined4 *)(this + 0x6c));
    uVar3 = 5;
    if (iVar1 != 0) {
      uVar3 = 0x11;
    }
    (**(code **)(**(int **)(this + 0x30) + 0x54))(*(int **)(this + 0x30),&local_18,uVar3);
    uVar2 = local_10;
    if ((local_18 != 0) && (local_10 != 0)) {
      *(uint *)(local_18 + 0x20) = (100000000 / local_10) * 0x1e;
      *(undefined4 *)(local_18 + 0x24) = 0;
    }
  }
  *(uint *)(this + 0xaf8) = uVar2;
  if (**(int **)(DAT_0008f8c0 + 0x8f862) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


