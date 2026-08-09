/* Function: getHalPixelFormat   @   00098d38 */
/* Signature: undefined __thiscall getHalPixelFormat(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getHalPixelFormat() */

void __thiscall android::ExynosCamera1Parameters::getHalPixelFormat(ExynosCamera1Parameters *this)

{
  int iVar1;
  int local_1c [3];
  
  local_1c[2] = **(int **)(DAT_00098d84 + 0x98d44);
  local_1c[0] = 0;
  local_1c[1] = 0;
  iVar1 = (**(code **)(*(int *)this + 0x40))(this);
  m_getSetfileYuvRange(this,false,local_1c + 1,local_1c);
  convertingHalPreviewFormat(this,iVar1,local_1c[0]);
  if (**(int **)(DAT_00098d88 + 0x98d76) != local_1c[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


