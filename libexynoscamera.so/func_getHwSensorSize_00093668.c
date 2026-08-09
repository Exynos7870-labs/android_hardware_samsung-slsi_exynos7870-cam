/* Function: getHwSensorSize   @   00093668 */
/* Signature: undefined __thiscall getHwSensorSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getHwSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getHwSensorSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int local_14;
  
  local_14 = **(int **)(DAT_00093708 + 0x93678);
  if (this[0x8100] == (ExynosCamera1Parameters)0x1) {
    iStack_38 = 0x438;
    local_3c = 0x780;
    if (*(int *)(this + 0x7f9c) ==
        (int)(*(int *)(this + 0x7f98) * 3 + ((uint)(*(int *)(this + 0x7f98) * 3 >> 0x1f) >> 0x1e))
        >> 2) {
      iStack_38 = 0x5a0;
    }
  }
  else if ((((this[0x844c] == (ExynosCamera1Parameters)0x0) ||
            (*(int *)(*(int *)(this + 0x8138) + 0xaf4) == 0)) ||
           (*(int *)(*(int *)(this + 0x8138) + 0xac8) <= *(int *)(this + 0x8018))) ||
          (iVar1 = m_getPreviewSizeList(this,&iStack_40), iVar1 != 0)) {
    iStack_38 = *(int *)(this + 0x800c);
    local_3c = *(int *)(this + 0x8008);
  }
  *param_1 = local_3c;
  *param_2 = iStack_38;
  if (**(int **)(DAT_0009370c + 0x936f4) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


