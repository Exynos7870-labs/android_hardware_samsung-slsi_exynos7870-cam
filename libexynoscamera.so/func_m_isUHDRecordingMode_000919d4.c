/* Function: m_isUHDRecordingMode   @   000919d4 */
/* Signature: undefined __thiscall m_isUHDRecordingMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::m_isUHDRecordingMode() */

void __thiscall
android::ExynosCamera1Parameters::m_isUHDRecordingMode(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  int local_14;
  int iStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_00091a38 + 0x919e4);
  local_14 = 0;
  iStack_10 = 0;
  (**(code **)(*(int *)this + 0x18c))(this,&iStack_10,&local_14);
  if ((iStack_10 == 0xf00 && local_14 == 0x870) ||
     (uVar1 = 0, iStack_10 == 0xa00 && local_14 == 0x5a0)) {
    uVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  }
  if (**(int **)(DAT_00091a3c + 0x91a2a) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


