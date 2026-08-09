/* Function: getHalPixelFormat   @   000abad0 */
/* Signature: undefined __thiscall getHalPixelFormat(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getHalPixelFormat() */

void __thiscall android::ExynosCamera3Parameters::getHalPixelFormat(ExynosCamera3Parameters *this)

{
  int iVar1;
  int local_1c [3];
  
  local_1c[2] = **(int **)(DAT_000abb1c + 0xabadc);
  local_1c[0] = 0;
  local_1c[1] = 0;
  iVar1 = (**(code **)(*(int *)this + 0x40))(this);
  m_getSetfileYuvRange(this,false,local_1c + 1,local_1c);
  convertingHalPreviewFormat(this,iVar1,local_1c[0]);
  if (**(int **)(DAT_000abb20 + 0xabb0e) != local_1c[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


